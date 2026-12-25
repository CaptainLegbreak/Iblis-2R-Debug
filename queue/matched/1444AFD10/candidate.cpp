// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444AFD10;
struct Object_1444AFD10_1;
struct Object_1444AFD10_2;
struct Object_1444AFD10_3;
struct Object_1444AFD10_4;
struct Object_1444AFD10_4
{
    char _unk0x00[0x24];
};
struct Object_1444AFD10_3
{
    char _unk0x00[0x63B8];
    Object_1444AFD10_4* p63B8;              // 0x63B8
    Object_1444AFD10_4* p63C0;              // 0x63C0
};
struct Object_1444AFD10_2
{
    char _unk0x00[0x364];
    int n364;                               // 0x364
    char _unk0x368[0x68];
    Object_1444AFD10_1* p3D0;               // 0x3D0
    char _unk0x3D8[0x30];
    void** p408;                            // 0x408
};
struct Object_1444AFD10_1
{
    char _unk0x00[0x44];
};
struct Object_1444AFD10
{
    char _unk0x00[0x1A0];
    int n1A0;                               // 0x1A0
    char _unk0x1A4[0x4];
    Object_1444AFD10_1** p1A8;              // 0x1A8
};

// 0x00000001444AFD10
void sub_00000001444AFD10(Object_1444AFD10_2* pArg1, Object_1444AFD10_3* pArg2, Object_1444AFD10* pArg3, int nArg4, int nArg5)
{
    int nLocal1 = pArg3->n1A0 * nArg4 + nArg5;
    pArg3->p1A8 = (Object_1444AFD10_1**)(&pArg1->p408[nLocal1]);
    pArg3->p1A8[0] = &pArg1->p3D0[nLocal1];
    pArg2->p63B8 = &pArg2->p63C0[nArg4 * pArg1->n364 + nArg5];
}
