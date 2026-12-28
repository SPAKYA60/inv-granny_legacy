#include "money.hpp"

#include "../../sdk/unity/playerprefs.hpp"

#include "../../sdk/il2cpp/il2cpp-api.h"

void INV::Features::Misc::Money::onEnable() noexcept {
	float current_money = CPlayerPrefs::GetFloat(oxorany("Coins"));
	CPlayerPrefs::SetFloat(oxorany("Coins"), current_money + 10000);
}