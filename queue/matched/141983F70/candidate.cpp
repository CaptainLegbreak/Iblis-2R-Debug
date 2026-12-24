// PlatformServicesDesktopSteam.cpp: looks up the "SteamUtils010" interface and stores it in *ppInterface.

void* sub_00000001438293D0(void* hSteamUser, const char* szVersion);   // 0x00000001438293D0

// 0x0000000141983F70
void sub_0000000141983F70(void** ppInterface)
{
    *ppInterface = sub_00000001438293D0(nullptr, "SteamUtils010");
}
