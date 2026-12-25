// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall WSAStartup(unsigned short, void*);
struct Object_144B39EA0;
struct Object_144B39EA0
{
    long long _unk0x00[52];
};

extern unsigned char g_000000014B897128;   // 0x000000014B897128

// 0x0000000144B39EA0
void sub_0000000144B39EA0()
{
    if (!g_000000014B897128)
    {
        Object_144B39EA0 tLocal1;
        WSAStartup(2, &tLocal1);
        g_000000014B897128 = 1;
    }
}
