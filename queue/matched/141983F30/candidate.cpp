// Steamworks accessor init (steam_api.h): the interface pointer for "STEAMUSERSTATS_INTERFACE_VERSION012".
// iblis: std:c++17

int sub_00000001438292E0();   // 0x00000001438292E0
void* sub_00000001438293D0(int hSteamUser, const char* szVersion);   // 0x00000001438293D0

// 0x0000000141983F30
void sub_0000000141983F30(void** ppInterface)
{
    *ppInterface = sub_00000001438293D0(sub_00000001438292E0(), "STEAMUSERSTATS_INTERFACE_VERSION012");
}
