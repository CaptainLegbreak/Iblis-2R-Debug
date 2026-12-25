// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140AF6210;
struct Object_140AF6210
{
    char _unk0x00[0x70];
    int n70;                            // 0x70
    int n74;                            // 0x74
};

extern char g_00000001499AF1F0[];   // 0x00000001499AF1F0
void sub_0000000140AF3EF0(UNIT*, int);   // 0x0000000140AF3EF0
void sub_0000000140AF40A0(UNIT*, int);   // 0x0000000140AF40A0

// 0x0000000140AF6210
void sub_0000000140AF6210(void* pArg1, Object_140AF6210* pArg2)
{
    sub_0000000140AF40A0((UNIT*)pArg1, pArg2->n74);
    sub_0000000140AF3EF0((UNIT*)pArg1, pArg2->n70);
    if (((long long*)g_00000001499AF1F0)[pArg2->n70])
    {
        void* pLocal1 = (void*)((long long*)g_00000001499AF1F0)[pArg2->n70];
        ((void (*)(void*, int))pLocal1)(pArg1, pArg2->n74);
    }
}
