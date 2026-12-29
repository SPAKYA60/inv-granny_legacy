#pragma once

namespace offsets {
	namespace libs {
		extern unsigned long long lpEngineBase;
		extern unsigned long long lpIl2CppBase;

		extern void* hIl2Cpp;
		extern void* hEngine;

		void Init();
	}

	namespace game {
		namespace SeedManager {
			constexpr unsigned long long RVA_Start = 0x996018;
		}
	}

	namespace engine {
		constexpr unsigned long long wnd_ctx = 0x18936B8; // 08 58 40 F9 01 58 00 F9
		constexpr unsigned long long wnd_post_callback = 0xB0;
		constexpr unsigned long long managers = 0x182AA88;
	}

	namespace il2cpp {
		constexpr unsigned long long resolve_icall = 0x838864;
		constexpr unsigned long long class_get_methods = 0x8397EC;
		constexpr unsigned long long class_get_fields = 0x8388D8;
		constexpr unsigned long long class_get_field_from_name = 0x8388EC;
		constexpr unsigned long long frames = 0x138C038;
		constexpr unsigned long long touches = 0x138CB78;
		constexpr unsigned long long raycast = 0;
	}
}