// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416D7CE0;
struct Object_1416D7CE0_1;
struct Object_1416D7CE0_2;
struct Object_1416D7CE0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1416D7CE0_1
{
    void* _unk0x00[4];
};
struct Object_1416D7CE0
{
    char _unk0x00[0x2];
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};

extern char g_000000014AC59A10[];   // 0x000000014AC59A10
void sub_0000000140539610(void*);   // 0x0000000140539610
void* sub_00000001405397D0(void*);   // 0x00000001405397D0
int sub_0000000140728350(void*, int);   // 0x0000000140728350
int sub_000000014087AF20(void*, int);   // 0x000000014087AF20
int sub_00000001416D78B0(float);   // 0x00000001416D78B0
void* sub_00000001416DC3A0(void*, void*, void*, void*);   // 0x00000001416DC3A0
void* sub_00000001416DCE20(void*, void*);   // 0x00000001416DCE20
void* sub_00000001416E0370(void*);   // 0x00000001416E0370

// 0x00000001416D7CE0
void sub_00000001416D7CE0(void* pArg1, Object_1416D7CE0* pArg2, unsigned short nArg3, float fArg4)
{
    void* pLocal1;
    void* pLocal2 = sub_00000001416DCE20(&pLocal1, &pArg1);
    Object_1416D7CE0* pLocal3 = pArg2;
    Object_1416D7CE0_1 tLocal4;
    void* pLocal5 = &((Object_1416D7CE0_2*)sub_00000001416E0370(sub_00000001416DC3A0(g_000000014AC59A10, &tLocal4, &pLocal3, pLocal2)))->n08;
    sub_0000000140539610(&pLocal1);
    void* pLocal6 = sub_00000001405397D0(pLocal5);
    pArg2->n04 = sub_00000001416D78B0((float)sub_000000014087AF20(pLocal6, 0) * fArg4);
    void* pLocal7 = sub_00000001405397D0(pLocal5);
    pArg2->n08 = sub_00000001416D78B0((float)sub_0000000140728350(pLocal7, 0) * fArg4);
    pArg2->n0C = 0;
    pArg2->n10 = 0;
    void* pLocal8 = sub_00000001405397D0(pLocal5);
    pArg2->n14 = sub_00000001416D78B0((float)sub_000000014087AF20(pLocal8, 0) * fArg4);
    pArg2->n18 = 0;
    pArg2->n1C = 0;
    void* pLocal9 = sub_00000001405397D0(pLocal5);
    pArg2->n20 = sub_00000001416D78B0((float)sub_0000000140728350(pLocal9, 0) * fArg4);
    pArg2->n02 = nArg3;
}
