// 0x000000014197D0B0  Fog\src\platform\desktop_steam\PlatformServicesDesktopSteam.cpp
// D2R-only (platform): the Steam overlay callback only logs that it fired.

struct GameOverlayActivated_t;

struct PlatformServicesDesktopSteam
{
    void OnGameOverlayActivated(GameOverlayActivated_t* pCallback);
};

void sub_00000001437D6450_Log(const char* szChannel, int nLevel, const char* szFile, int nLine, const char* szFormat, ...);   // 0x00000001437D6450

// 0x000000014197D0B0
void PlatformServicesDesktopSteam::OnGameOverlayActivated(GameOverlayActivated_t* pCallback)
{
    sub_00000001437D6450_Log("PlatformServices", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 112, "OnGameOverlayActivated");
}
