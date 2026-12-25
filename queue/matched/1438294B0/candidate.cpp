// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1438292A0;
struct Object_1438294B0;
struct Object_1438294B0
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};

extern Object_1438292A0* g_000000014B0E6028;   // 0x000000014B0E6028

// 0x00000001438294B0
void sub_00000001438294B0(void* pArg1, void* pArg2)
{
    if (g_000000014B0E6028)
    {
        ((void (*)(void*, void*))((Object_1438294B0*)g_000000014B0E6028)->p70)(pArg1, pArg2);
    }
}
