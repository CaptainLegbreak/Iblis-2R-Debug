// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WSAStartup(unsigned short, void*);
struct Object_1437CC140;
struct Object_1437CC140
{
    long long _unk0x00[52];
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
extern char g_000000014B086F18[];   // 0x000000014B086F18
int sub_0000000140343B10(void*, void*, int);   // 0x0000000140343B10

// 0x00000001437CC140
int sub_00000001437CC140()
{
    int nLocal1 = g_000000014826FEB8;
    int nLocal2 = 1;
    if (!sub_0000000140343B10(g_000000014B086F18, &nLocal2, 0))
    {
        Object_1437CC140 tLocal3;
        nLocal1 = WSAStartup(514, &tLocal3);
    }
    return nLocal1;
}
