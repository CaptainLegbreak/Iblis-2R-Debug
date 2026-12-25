// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1444E3EB0)(void*, int, void*, int);
struct Object_1443C3A50;
struct Object_1444E3EB0;
struct Object_1444E3EB0_1;
struct Object_1444E3EB0_2;
struct Object_1444E3EB0_3;
struct Object_1444E3EB0_4;
struct Object_1444E3EB0_4
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x74];
};
struct Object_1444E3EB0_3
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x2064];
};
struct Object_1444E3EB0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1444E3EB0_1
{
    char _unk0x00[0xC000];
    unsigned char nC000;                    // 0xC000
};
struct Object_1444E3EB0
{
    char _unk0x00[0x2018];
    Object_1444E3EB0_3 at2018[1];           // 0x2018
    char _unk0x4088[0x20C8];
    unsigned char n6150;                    // 0x6150
};
struct Object_1443C3A50
{
    char _unk0x00[0x10];
    Object_1444E3EB0_4 at10[1];             // 0x10
    char _unk0x90[0x118];
    Object_1444E3EB0_2** p1A8;              // 0x1A8
};

extern Fn_1444E3EB0 g_000000014B8A1508;   // 0x000000014B8A1508
void sub_00000001443C3A50(Object_1443C3A50*, int, unsigned char, unsigned char, void*, int, void*, int, int, int, int);   // 0x00000001443C3A50

// 0x00000001444E3EB0
int sub_00000001444E3EB0(Object_1444E3EB0_1* pArg1, unsigned char* pArg2)
{
    Object_1444E3EB0* pLocal1 = (Object_1444E3EB0*)(&pArg1->nC000);
    Object_1443C3A50* pLocal2 = (Object_1443C3A50*)(&pLocal1->n6150);
    unsigned char nLocal3 = 255;
    unsigned int nLocal4 = 0x7FFFFFFF;
    for (unsigned char nLocal5 = 0; nLocal5 <= 9; ++nLocal5)
    {
        pLocal2->p1A8[0]->n01 = nLocal5;
        sub_00000001443C3A50(pLocal2, 2, 2, nLocal5, pLocal1->at2018[0].p00, pLocal1->at2018[0].n08, pLocal2->at10[0].p00, pLocal2->at10[0].n08, 0, 0, 0);
        unsigned int nLocal6 = g_000000014B8A1508(pLocal1->at2018[0].p00, pLocal1->at2018[0].n08, pLocal2->at10[0].p00, pLocal2->at10[0].n08);
        if (nLocal6 < nLocal4)
        {
            nLocal4 = nLocal6;
            nLocal3 = nLocal5;
        }
    }
    if (pArg2)
        *pArg2 = nLocal3;
    return nLocal4;
}
