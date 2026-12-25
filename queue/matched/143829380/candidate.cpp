// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1438292A0;
struct Object_143829380;
struct Object_143829380
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};

extern Object_1438292A0* g_000000014B0E6028;   // 0x000000014B0E6028

// 0x0000000143829380
void* sub_0000000143829380(void* pArg1)
{
    void* pLocal1;
    if (g_000000014B0E6028)
    {
        pLocal1 = ((void* (*)(void*))((Object_143829380*)g_000000014B0E6028)->p88)(pArg1);
    }
    else
    {
        pLocal1 = 0;
    }
    return pLocal1;
}
