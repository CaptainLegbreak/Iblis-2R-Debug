// 0x000000014199F620  Source/Fog/platform/PlatformServicesCom.cpp

void* bcFromSeconds(void*);   // 0x000000014057FE30
bool sub_000000014197C7F0();   // 0x000000014197C7F0
bool sub_000000014199F370();   // 0x000000014199F370
bool sub_000000014199F3E0();   // 0x000000014199F3E0
bool sub_000000014199F450();   // 0x000000014199F450
void sub_000000014378FA70(void*);   // 0x000000014378FA70
void sub_000000014378FC30(void*);   // 0x000000014378FC30
extern volatile int g_000000014AF73410;   // 0x000000014AF73410

// 0x000000014199F620
int sub_000000014199F620(void* pArg1)
{
    sub_000000014378FA70((void*)"Fog:PlatformServicesNetworkInitThread");
    while (g_000000014AF73410 != 1)
    {
        if (g_000000014AF73410 == 2)
            return 0;
        void* pLocal1 = bcFromSeconds((void*)1);
        sub_000000014378FC30(pLocal1);
    }
    bool bLocal2 = sub_000000014197C7F0();
    if (!bLocal2)
    {
        g_000000014AF73410 = 2;
        return 0;
    }
    bLocal2 = sub_000000014199F370();
    bLocal2 = sub_000000014199F3E0();
    bLocal2 = sub_000000014199F450();
    return 0;
}
