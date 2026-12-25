// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct GameOverlayActivated_t;

struct PlatformServicesDesktopSteam
{
    void OnGameOverlayActivated(GameOverlayActivated_t*);   // 0x000000014197D0B0
    void* _unk0x00[1];
};

// 0x0000000141983DB0
void sub_0000000141983DB0(void* pArg1, void* pArg2)
{
    void* pLocal1 = (char*)pArg1 - 3664;
    ((PlatformServicesDesktopSteam*)pLocal1)->OnGameOverlayActivated((GameOverlayActivated_t*)pArg2);
}
