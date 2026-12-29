#include "config.hpp"

#include <dirent.h>
#include <fstream>
#include <array>
#include <string>

#include "../../includes/oxorany/include.h"
#include "../../includes/json/json.hpp"

#define config_path (oxorany("/storage/emulated/0/Android/data/com.OmegaMegaGigalIntel.GrannyLegacy/files/"))
#define config_ext (oxorany(".sc"))

#define float3tosarray(arr) {arr[0], arr[1], arr[2]}
#define float4tosarray(arr) {arr[0], arr[1], arr[2], arr[3]}
#define jsonarray3(var,json) var[0] = json[0].get<float>(); \
                             var[1] = json[1].get<float>(); \
                             var[2] = json[2].get<float>()

#define jsonarray4(var,json) var[0] = json[0].get<float>(); \
                             var[1] = json[1].get<float>(); \
                             var[2] = json[2].get<float>(); \
                             var[3] = json[3].get<float>() 

void CConfig::Create(const char* szName) {
    std::string path = config_path; path += szName; path += config_ext;
    std::ofstream file(path);
    file.close();

    this->name = szName;
    this->Save();
}

void CConfig::Save() {
    nlohmann::ordered_json json{};

    std::string path = config_path; path += this->name;
    std::ofstream file(path);
    if (!file.is_open())
        return;

    json[oxorany("visuals")][oxorany("items")][oxorany("items esp")]          = this->data.visuals.bESP_items_enabled;
    json[oxorany("visuals")][oxorany("enemy")][oxorany("granny esp")]         = this->data.visuals.bESP_granny_enabled;
    json[oxorany("visuals")][oxorany("local")][oxorany("aspect ratio")]       = this->data.visuals.bAspectRatio;
    json[oxorany("visuals")][oxorany("local")][oxorany("aspect ratio float")] = this->data.visuals.fAspectRatio;
    
    json[oxorany("misc")][oxorany("exploits")][oxorany("noclip")] = this->data.misc.bNoclip;

    file << json.dump(4);
    file.flush();
    file.close();
}

void CConfig::Load() {
    std::string path = config_path; path += this->name;
    std::ifstream file(path);
    if (!file.is_open())
        return;

    nlohmann::ordered_json json{};
    file >> json;

    this->data.visuals.bESP_items_enabled  = json[oxorany("visuals")][oxorany("items")][oxorany("items esp")];
    this->data.visuals.bESP_granny_enabled = json[oxorany("visuals")][oxorany("enemy")][oxorany("granny esp")];
    this->data.visuals.bAspectRatio        = json[oxorany("visuals")][oxorany("local")][oxorany("aspect ratio")];
    this->data.visuals.fAspectRatio        = json[oxorany("visuals")][oxorany("local")][oxorany("aspect ratio float")];

    this->data.misc.bNoclip = json[oxorany("misc")][oxorany("exploits")][oxorany("noclip")];
}

void CConfig::Remove(const char* szName) {
    std::string path = config_path; path += szName;
    std::remove(path.c_str());
}