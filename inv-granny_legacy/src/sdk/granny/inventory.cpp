#include "inventory.hpp"

#include "../il2cpp/il2cpp-api.h"

const char* InventoryItemNames[52] =
{
    "Pliers",            // Cutting pliers
    "Battery",           // Battery
    "Gas",               // Gasoline can
    "BirdSeed",          // Bird seed
    "Book",              // Book
    "Winch",             // Winch handle
    "CarBattery",        // Car battery
    "CarKey",            // Car key
    "ChainCutter",       // Chain cutter
    "Code",              // Padlock code
    "ElectricBaton",     // Electric baton
    "CabinetKey",        // Cabinet key
    "Hammer",            // Hammer
    "PDKey",             // Padlock key
    "MasterKey",         // Master key
    "RedCog",            // Red cogwheel
    "OrangeCog",         // Orange cogwheel
    "Meat",              // Dirty meat
    "Melon",             // Watermelon
    "Spray",             // Pepper spray
    "Plank",             // Plank
    "PlayKey",           // Playhouse key
    "Remote",            // Remote control
    "RoboData",          // Robot data container
    "RustyKey",          // Rusty padlock key
    "SafeKey",           // Safe key
    "Screwdriver",       // Screwdriver
    "RegShotgun",        // Single barrel shotgun
    "Shotgun_Trigger",   // Shotgun part
    "Shotgun_Buttstock", // Shotgun part
    "Shotgun_Barrel",    // Shotgun part
    "SparkPlug",         // Spark plug
    "SPKey",             // Special key
    "SpiderKey",         // Spider key
    "Piece1",            // Piece of painting
    "Piece2",            // Piece of painting
    "Piece3",            // Piece of painting
    "Piece4",            // Piece of painting
    "Teddy",             // Slendrina's teddy
    "Message",           // Victim's message
    "Engine",            // Engine part
    "WPKey",             // Weapon key
    "Vase",              // Granny's vase
    "Vase2",             // Vase
    "GRVase",            // Grandpa's vase
    "WheelCrank",        // Wheel crank
    "WoodenStick",       // Wooden stick
    "Wrench",            // Wrench
    "Rat",               // Injured rat
    "OrnamentFreeze",    // Ornament
    "OrnamentBomb",      // Ornament
    "Fuse"               // Stabilizer fuse
};

CItemDefs* CInventory::GetItemDefFromName(const char* str) {
    static CItemDefs*(*func)(CInventory*, CString*);
    if (func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("Inventory"), oxorany(""), oxorany("Assembly-CSharp.dll")), oxorany("GetItemDefByName"), 1)->methodPointer;
    return func(this, CString::Create(str));
}

void CInventory::pickupItem(const char* name) {
    static void(*func)(CInventory*, CString*);
    if (func == NULL)
        func = (decltype(func))il2cpp::GetMethod(il2cpp::GetClass(oxorany("Inventory"), oxorany(""), oxorany("Assembly-CSharp.dll")), oxorany("PickupItem"), 1)->methodPointer;
    return func(this, CString::Create(name));
}