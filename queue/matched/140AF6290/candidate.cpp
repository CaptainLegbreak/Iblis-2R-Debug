// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct UNIT;

extern char g_00000001499AF1F0[];   // 0x00000001499AF1F0
void sub_0000000140AF3EF0(UNIT*, int);   // 0x0000000140AF3EF0
void sub_0000000140AF40A0(UNIT*, int);   // 0x0000000140AF40A0

// 0x0000000140AF6290
void sub_0000000140AF6290(void* pArg1, int nArg2, int nArg3)
{
    sub_0000000140AF40A0((UNIT*)pArg1, nArg3);
    sub_0000000140AF3EF0((UNIT*)pArg1, nArg2);
    if (((long long*)g_00000001499AF1F0)[nArg2])
    {
        ((void (*)(void*, int))((void*)((long long*)g_00000001499AF1F0)[nArg2]))(pArg1, nArg3);
    }
}
