// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433070F0_1;
struct sub_0000000143319A50_Element;
struct Object_14332A2A0;
struct Object_14332A2A0_1;
struct Object_14332A2A0_2;
struct Object_14332A2A0_3;
struct Object_14332A2A0_4;
struct Object_14332A2A0_5;
struct Object_14332A2A0_6;
struct Object_14332A2A0
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_14332A2A0_1
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    Object_14332A2A0_5* p10;            // 0x10
};
struct Object_14332A2A0_2
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x3F];
    unsigned int nA8;                   // 0xA8
    unsigned char aAC[8];
    unsigned char nB4;                  // 0xB4
    unsigned char nB5;                  // 0xB5
};
struct Object_14332A2A0_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
};
struct Object_14332A2A0_4
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
};
struct Object_14332A2A0_5
{
    void* p00;                          // 0x00
};
struct Object_14332A2A0_6
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
};

void* sub_00000001433070F0(Object_1433070F0_1*, int);   // 0x00000001433070F0
void* sub_0000000143319820(void*, void*);   // 0x0000000143319820
void* sub_0000000143319A50(void*, sub_0000000143319A50_Element const*, unsigned int);   // 0x0000000143319A50

// 0x000000014332A2A0
void sub_000000014332A2A0(Object_14332A2A0_2* pArg1, Object_14332A2A0_1* pArg2)
{
    Object_14332A2A0* pLocal1 = (Object_14332A2A0*)sub_00000001433070F0((Object_1433070F0_1*)((char*)pArg1 - 32), 12);
    pLocal1->n10 = pArg2->n00;
    pLocal1->p18 = sub_0000000143319A50(&pArg1->n68, (sub_0000000143319A50_Element const*)pArg2->p08, pArg2->n00);
    pLocal1->p20 = pArg2->p10 ? sub_0000000143319820(&pArg1->n68, pArg2->p10) : 0;
    pArg1->nA8 = pArg2->n00;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg2->n00; ++nLocal2)
    {
        Object_14332A2A0_4* pLocal3 = (Object_14332A2A0_4*)*(void**)&((Object_14332A2A0_3*)pArg2->p08)[nLocal2];
        pArg1->aAC[nLocal2] = pLocal3->n38;
        pArg1->nB5 = pLocal3->n39;
    }
    if (pArg2->p10)
    {
        Object_14332A2A0_6* pLocal4 = (Object_14332A2A0_6*)pArg2->p10->p00;
        pArg1->nB4 = pLocal4->n38;
        pArg1->nB5 = pLocal4->n39;
    }
}
