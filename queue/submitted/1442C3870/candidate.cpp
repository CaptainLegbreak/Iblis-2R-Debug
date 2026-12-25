// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C3870;
struct Object_1442C3870_1;
struct Object_1442C3870_2;
struct Object_1442C3870_3;
struct Object_1442C3870_4;
struct Object_1442C3870_4
{
    char _unk0x00[0x1F];
    unsigned char n1F;                      // 0x1F
    unsigned char n20;                      // 0x20
};
struct Object_1442C3870_3
{
    char _unk0x00[0x3];
};
struct Object_1442C3870_2
{
    char _unk0x00[0x16];
    Object_1442C3870_3 at16[1];             // 0x16
    char _unk0x19[0x3];
    unsigned char n1C;                      // 0x1C
};
struct Object_1442C3870_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x9];
    unsigned char n0B;                      // 0x0B
    unsigned char n0C;                      // 0x0C
};
struct Object_1442C3870
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2];
    unsigned char n03;                      // 0x03
    char _unk0x04[0x1D];
};

void sub_00000001442C37F0(void*, int, void*);   // 0x00000001442C37F0

// 0x00000001442C3870
void sub_00000001442C3870(Object_1442C3870* pArg1, int nArg2, void* pArg3)
{
    sub_00000001442C37F0(&pArg1->n00, 3, pArg3);
    int nLocal1 = 0;
    for (; nLocal1 < 2; ++nLocal1)
    {
        Object_1442C3870_1* pLocal2 = (Object_1442C3870_1*)(&pArg1[nLocal1].n03);
        sub_00000001442C37F0(&pLocal2->n00, 1, pArg3);
        sub_00000001442C37F0(&pLocal2->n01, 10, pArg3);
        sub_00000001442C37F0(&pLocal2->n0B, 1, pArg3);
        sub_00000001442C37F0(&pLocal2->n0C, 10, pArg3);
    }
    nLocal1 = 0;
    for (; nLocal1 < 2; ++nLocal1)
    {
        Object_1442C3870_2* pLocal3 = (Object_1442C3870_2*)(&pArg1[nLocal1].n03);
        for (int nLocal4 = 0; nLocal4 < 2; ++nLocal4)
        {
            sub_00000001442C37F0(&pLocal3->at16[nLocal4], 3, pArg3);
        }
        sub_00000001442C37F0(&pLocal3->n1C, 3, pArg3);
    }
    if (nArg2 != 0)
    {
        nLocal1 = 0;
        for (; nLocal1 < 2; ++nLocal1)
        {
            Object_1442C3870_4* pLocal5 = (Object_1442C3870_4*)(&pArg1[nLocal1].n03);
            sub_00000001442C37F0(&pLocal5->n1F, 1, pArg3);
            sub_00000001442C37F0(&pLocal5->n20, 1, pArg3);
        }
    }
}
