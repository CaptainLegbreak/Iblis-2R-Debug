// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444E3DE0;
struct Object_1444E3DE0_1;
struct Object_1444E3DE0_2;
struct Object_1444E3DE0_3;
struct Object_1444E3DE0_4;
struct Object_1444E3DE0_5;
struct Object_1444E3DE0_6;
struct Object_1444E3DE0
{
    char _unk0x00[0xC000];
    unsigned char nC000;                // 0xC000
};
struct Object_1444E3DE0_1
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
};
struct Object_1444E3DE0_2
{
    char _unk0x00[0x2018];
    void* p2018;                        // 0x2018
    int n2020;                          // 0x2020
    char _unk0x2024[0x4C];
};
struct Object_1444E3DE0_4
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_1444E3DE0_3
{
    char _unk0x00[0x20];
    Object_1444E3DE0_4 a20[1];
};
struct Object_1444E3DE0_5
{
    long long _unk0x00[16];
};
struct Object_1444E3DE0_6
{
    int n00;                            // 0x00
};

extern char g_000000014B8A1508[];   // 0x000000014B8A1508
// iblis: differs only its bytes are used here

// 0x00000001444E3DE0
int sub_00000001444E3DE0(Object_1444E3DE0* pArg1, Object_1444E3DE0_6* pArg2)
{
    Object_1444E3DE0_1* pLocal2 = (Object_1444E3DE0_1*)(&pArg1->nC000);
    void* pLocal3 = &pLocal2->n6150;
    int nLocal1 = ((int (*)(void*, int, void*, int))((void*)(*(long long*)g_000000014B8A1508)))(((Object_1444E3DE0_2*)pLocal2)[0].p2018, ((Object_1444E3DE0_2*)pLocal2)[0].n2020, ((Object_1444E3DE0_3*)(&((Object_1444E3DE0_5*)pLocal3)[0]))->a20[0].p00, ((Object_1444E3DE0_3*)(&((Object_1444E3DE0_5*)pLocal3)[0]))->a20[0].n08);
    pArg2->n00 = 0;
    return nLocal1;
}
