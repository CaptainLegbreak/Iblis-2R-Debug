// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1438292A0;
struct Object_1438293D0;
struct Object_1438293D0
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};

extern Object_1438292A0* g_000000014B0E6028;   // 0x000000014B0E6028

// 0x00000001438293D0
void* sub_00000001438293D0(int nArg1, void* pArg2)
{
    void* pLocal1;
    if (g_000000014B0E6028)
    {
        pLocal1 = ((void* (*)(int, void*))((Object_1438293D0*)g_000000014B0E6028)->p90)(nArg1, pArg2);
    }
    else
    {
        pLocal1 = 0;
    }
    return pLocal1;
}
