// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A06AA0;
struct Object_141A06AA0_1;
struct Object_141A06AA0_2;
struct Object_141A0BC00_Arg3;
struct Object_141A0BC00_Arg3
{
    char _unk0x00[0x18];
};
struct Object_141A06AA0_2
{
    void* _unk0x00[3];
};
struct Object_141A06AA0_1
{
    void* _unk0x00[3];
};
struct Object_141A06AA0
{
    void* _unk0x00[3];
};

extern char g_000000014AF7A390[];   // 0x000000014AF7A390
bool sub_0000000141982520(void*, void*);   // 0x0000000141982520
void* sub_0000000141984DA0(void*, void*);   // 0x0000000141984DA0
void* sub_0000000141A0BC00(void*, void*, Object_141A0BC00_Arg3);   // 0x0000000141A0BC00
void* sub_0000000141A0BE10(void*, void*, void*);   // 0x0000000141A0BE10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141A06AA0
void sub_0000000141A06AA0(int nArg1)
{
    Object_141A06AA0 tLocal1;
    sub_0000000141A0BE10(g_000000014AF7A390, &tLocal1, &nArg1);
    Object_141A06AA0* pLocal2 = &tLocal1;
    Object_141A06AA0_1 tLocal3;
    if (sub_0000000141982520(pLocal2, sub_0000000141984DA0(g_000000014AF7A390, &tLocal3)))
    {
        Object_141A06AA0 tLocal4;
        tLocal4 = *pLocal2;
        Object_141A06AA0_2 tLocal5;
        sub_0000000141A0BC00(g_000000014AF7A390, &tLocal5, *(Object_141A0BC00_Arg3*)(&tLocal4));
        return;
    }
    LogWrite((char const*)"PlatformServices", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BGSFriendInformation.cpp", 60, (char const*)"FriendsCallbacks at handle %d weren't found and could not be unregistered.", nArg1);
}
