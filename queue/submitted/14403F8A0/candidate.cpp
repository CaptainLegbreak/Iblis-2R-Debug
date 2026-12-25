// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144040840;
struct Object_14403F8A0;
struct Object_14403F8A0
{
    char _unk0x00[0xD8];
    void* pD8;                          // 0xD8
};

extern Object_144040840* g_000000014B854E48;   // 0x000000014B854E48

// 0x000000014403F8A0
void sub_000000014403F8A0(int nArg1, int nArg2, void* pArg3)
{
    ((void (*)(int, int, void*))((Object_14403F8A0*)g_000000014B854E48)->pD8)(nArg1, nArg2, pArg3);
}
