// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_141459CC0;
struct Object_141459CC0_1;
struct Object_141459CC0_2;
struct Object_141459CC0_3;
struct UNIT;
struct Object_141459CC0_3
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_141459CC0_2
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_141459CC0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_141459CC0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* DATATBLS_GetMonStatsTxtRecord(unsigned char, int);   // 0x00000001403A85A0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
int sub_000000014145A250(int);   // 0x000000014145A250
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x0000000141459CC0
void sub_0000000141459CC0(void* pArg1, Object_141459CC0* pArg2)
{
    unsigned char nLocal1 = sub_000000014039CEC0(sub_0000000140367E00()) ? UNITS_GetDataSet((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : sub_00000001403341C0()->n9CF;
    int nLocal2 = sub_000000014145A250(pArg2->n04);
    Object_141459CC0_1* pLocal3;
    Object_141459CC0_2* pLocal4;
    Object_141459CC0_3* pLocal5;
    switch (nLocal2)
    {
    case 0:
        pLocal5 = (Object_141459CC0_3*)sub_000000014038E4C0(nLocal1, pArg2->n0C);
        sub_0000000143776A30(&pArg2->n11, (void*)128, &pLocal5->n20);
        break;
    case 1:
        pLocal4 = (Object_141459CC0_2*)DATATBLS_GetMonStatsTxtRecord(nLocal1, pArg2->n0C);
        sub_0000000143776A30(&pArg2->n11, (void*)128, &pLocal4->n02);
        break;
    case 2:
        pLocal3 = (Object_141459CC0_1*)sub_0000000140A82780(nLocal1, pArg2->n0C);
        sub_0000000143776A30(&pArg2->n11, (void*)128, &pLocal3->n02);
    }
}
