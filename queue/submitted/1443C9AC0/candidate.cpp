// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C9AC0;
struct Object_1443C9AC0_1;
struct Object_1443C9AC0_2;
struct Object_1443C9AC0_3;
struct Object_1443C9AC0_4;
struct Object_1443C9AC0_5;
struct Object_1443C9AC0_5
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};
struct Object_1443C9AC0_4
{
    char _unk0x00[0x188];
    Object_1443C9AC0_3* p188;               // 0x188
};
struct Object_1443C9AC0_3
{
    char _unk0x00[0x3060];
    Object_1443C9AC0_5 at3060[1];           // 0x3060
};
struct Object_1443C9AC0_2
{
    char _unk0x00[0x3];
};
struct Object_1443C9AC0_1
{
    char _unk0x00[0x776];
    Object_1443C9AC0_2 at776[1];            // 0x776
};
struct Object_1443C9AC0
{
    char _unk0x00[0x1168];
    Object_1443C9AC0_1* p1168;              // 0x1168
};

extern char g_0000000148A30864[];   // 0x0000000148A30864
int sub_00000001443C96C0(void*, void*, void*);   // 0x00000001443C96C0

// 0x00000001443C9AC0
int sub_00000001443C9AC0(Object_1443C9AC0* pArg1, Object_1443C9AC0_4* pArg2, void* pArg3, int nArg4)
{
    int nLocal1 = sub_00000001443C96C0(pArg3, g_0000000148A30864, &pArg1->p1168->at776[nArg4]);
    Object_1443C9AC0_3* pLocal2 = pArg2->p188;
    if (pLocal2)
        ++(&pLocal2->at3060[nArg4])->an00[nLocal1];
    return nLocal1 + 10;
}
