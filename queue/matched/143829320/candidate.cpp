// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1438292A0;
struct Object_143829320;
struct Object_143829320
{
    char _unk0x00[0x80];
    void* p80;                          // 0x80
};

extern Object_1438292A0* g_000000014B0E6028;   // 0x000000014B0E6028

// 0x0000000143829320
void* sub_0000000143829320(void* pArg1)
{
    void* pLocal1;
    if (g_000000014B0E6028)
    {
        pLocal1 = ((void* (*)(void*))((Object_143829320*)g_000000014B0E6028)->p80)(pArg1);
    }
    else
    {
        pLocal1 = &((void**)pArg1)[2];
    }
    return pLocal1;
}
