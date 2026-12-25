// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1438292A0;
struct Object_143829500;
struct Object_143829500
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};

extern Object_1438292A0* g_000000014B0E6028;   // 0x000000014B0E6028

// 0x0000000143829500
void sub_0000000143829500(void* pArg1, void* pArg2)
{
    if (g_000000014B0E6028)
    {
        ((void (*)(void*, void*))((Object_143829500*)g_000000014B0E6028)->p78)(pArg1, pArg2);
    }
}
