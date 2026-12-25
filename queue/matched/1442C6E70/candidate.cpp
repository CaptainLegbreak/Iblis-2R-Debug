// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B4A20;

extern char g_0000000149CAAAA0[];   // 0x0000000149CAAAA0
extern char g_0000000149CAAAC8[];   // 0x0000000149CAAAC8
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001442C32F0(void*, void*, void*);   // 0x00000001442C32F0
int sub_00000001443B4A20(Object_1443B4A20*, long long, long long, void*, void*);   // 0x00000001443B4A20

// 0x00000001442C6E70
void sub_00000001442C6E70(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    if (!sub_00000001442C32F0(pArg1, pArg3, pArg2))
    {
        sub_00000001442AECE0(pArg4, 7, g_0000000149CAAAA0);
    }
    if (sub_00000001443B4A20((Object_1443B4A20*)pArg5, (long long)pArg1, (long long)pArg3, pArg6, pArg7))
    {
        sub_00000001442AECE0(pArg4, 2, g_0000000149CAAAC8, 1);
    }
}
