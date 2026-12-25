// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409AAA20;
struct Object_1409AAA20_1;
struct Object_1409AAA20_2;
struct Object_1409AAA20_3;
struct Object_1409AAA20_4;
struct Object_1409AAA20_5;
struct Object_1409AAA20_5
{
    char _unk0x00[0x1C8];
};
struct Object_1409AAA20_4
{
    char _unk0x00[0x1C8];
};
struct Object_1409AAA20_3
{
    char _unk0x00[0x100];
};
struct Object_1409AAA20_1
{
    char _unk0x00[0xC];
};
struct Object_1409AAA20_2
{
    Object_1409AAA20_1 t00;                 // 0x00
    int n0C;                                // 0x0C
    Object_1409AAA20_3 t10;                 // 0x10
    int n110;                               // 0x110
    char _unk0x114[0x4];
    void* p118;                             // 0x118
    int n120;                               // 0x120
    unsigned char n124;                     // 0x124
    char _unk0x125[0x3];
    void* p128;                             // 0x128
    Object_1409AAA20_5 at130[1];            // 0x130
    char _unk0x2F8[0x558];
    unsigned char n850;                     // 0x850
    char _unk0x851[0x7];
    void* p858;                             // 0x858
    int n860;                               // 0x860
    unsigned char n864;                     // 0x864
    char _unk0x865[0x3];
    void* p868;                             // 0x868
    int n870;                               // 0x870
    char _unk0x874[0x4];
    void* p878;                             // 0x878
    int n880;                               // 0x880
    int n884;                               // 0x884
    void* p888;                             // 0x888
    unsigned char n890;                     // 0x890
    char _unk0x891[0x3];
    int n894;                               // 0x894
    void* p898;                             // 0x898
};
struct Object_1409AAA20
{
    Object_1409AAA20_1 t00;                 // 0x00
    int n0C;                                // 0x0C
    Object_1409AAA20_3 t10;                 // 0x10
    int n110;                               // 0x110
    char _unk0x114[0x4];
    void* p118;                             // 0x118
    int n120;                               // 0x120
    unsigned char n124;                     // 0x124
    char _unk0x125[0x3];
    void* p128;                             // 0x128
    Object_1409AAA20_4 at130[1];            // 0x130
    char _unk0x2F8[0x558];
    unsigned char n850;                     // 0x850
    char _unk0x851[0x7];
    void* p858;                             // 0x858
    int n860;                               // 0x860
    unsigned char n864;                     // 0x864
    char _unk0x865[0x3];
    void* p868;                             // 0x868
    int n870;                               // 0x870
    char _unk0x874[0x4];
    void* p878;                             // 0x878
    int n880;                               // 0x880
    int n884;                               // 0x884
    void* p888;                             // 0x888
    unsigned char n890;                     // 0x890
    char _unk0x891[0x3];
    int n894;                               // 0x894
    void* p898;                             // 0x898
};

void* sub_00000001409AAD00(void*, void*);   // 0x00000001409AAD00

// 0x00000001409AAA20
void* sub_00000001409AAA20(Object_1409AAA20* pArg1, Object_1409AAA20_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->n0C = pArg2->n0C;
    pArg1->t10 = pArg2->t10;
    pArg1->n110 = pArg2->n110;
    pArg1->p118 = pArg2->p118;
    pArg1->n120 = pArg2->n120;
    pArg1->n124 = pArg2->n124;
    pArg1->p128 = pArg2->p128;
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 4; ++nLocal1)
    {
        sub_00000001409AAD00(&pArg1->at130[nLocal1], &pArg2->at130[nLocal1]);
    }
    pArg1->n850 = pArg2->n850;
    pArg1->p858 = pArg2->p858;
    pArg1->n860 = pArg2->n860;
    pArg1->n864 = pArg2->n864;
    pArg1->p868 = pArg2->p868;
    pArg1->n870 = pArg2->n870;
    pArg1->p878 = pArg2->p878;
    pArg1->n880 = pArg2->n880;
    pArg1->n884 = pArg2->n884;
    pArg1->p888 = pArg2->p888;
    pArg1->n890 = pArg2->n890;
    pArg1->n894 = pArg2->n894;
    pArg1->p898 = pArg2->p898;
    return pArg1;
}
