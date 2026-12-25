// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416D2770;
struct Object_1416D2770_1;
struct Object_1416D2770_2;
struct Object_1416D2770_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1416D2770_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1416D2770
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x4];
    int n48;                                // 0x48
    char _unk0x4C[0x54];
};

extern Object_1416D2770 g_0000000149A20BA0;   // 0x0000000149A20BA0
float GetScale_14019F160();   // 0x000000014158F060
int sub_00000001416D2EF0();   // 0x00000001416D2EF0
void sub_00000001416D62F0(void*, void*, void*, float, void*);   // 0x00000001416D62F0
void sub_00000001416EB790(void*, void*, void*);   // 0x00000001416EB790

// 0x00000001416D2770
void sub_00000001416D2770(void* pArg1, int* pArg2, int* pArg3)
{
    if (sub_00000001416D2EF0())
    {
        Object_1416D2770 tLocal1;
        tLocal1 = g_0000000149A20BA0;
        tLocal1.n3C = 0;
        tLocal1.n40 = -1;
        tLocal1.n48 = 1;
        tLocal1.n38 = 1;
        Object_1416D2770_1 tLocal2;
        tLocal2.n00 = 0x7FFFFFFF;
        tLocal2.n04 = 0x7FFFFFFF;
        Object_1416D2770_2 tLocal3;
        sub_00000001416D62F0(pArg1, &tLocal1, &tLocal3, GetScale_14019F160(), &tLocal2);
        *pArg2 = tLocal3.n00;
        *pArg3 = tLocal3.n04;
        return;
    }
    sub_00000001416EB790(pArg1, pArg2, pArg3);
}
