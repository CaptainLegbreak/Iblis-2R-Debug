// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149A44AF4[];   // 0x0000000149A44AF4
extern char g_000000014AF7A390[];   // 0x000000014AF7A390
void* sub_0000000141A09710(void*, void*);   // 0x0000000141A09710
void* sub_0000000141A09890(void*, void*);   // 0x0000000141A09890
void* sub_0000000141A0C010(void*);   // 0x0000000141A0C010
void sub_0000000141A0C4E0(void*, void*);   // 0x0000000141A0C4E0
void* sub_0000000141A0C5A0(void*);   // 0x0000000141A0C5A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141A069E0
bool sub_0000000141A069E0(void* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    if (!sub_0000000141A0C010(g_000000014AF7A390))
        sub_0000000141A0C4E0(g_000000014AF7A390, (void*)8);
    if (sub_0000000141A0C5A0(g_000000014AF7A390) < (void*)8)
    {
        sub_0000000141A09710(sub_0000000141A09890(g_000000014AF7A390, g_0000000149A44AF4), pArg1);
        bLocal1 = true;
    }
    else
        LogWrite((char const*)"PlatformServices", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BGSFriendInformation.cpp", 45, (char const*)"Cannot register FriendsCallbacks.  At capacity: %d.", (void*)8);
    return bLocal1;
}
