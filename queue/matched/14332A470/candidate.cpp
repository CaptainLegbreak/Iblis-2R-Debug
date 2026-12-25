
struct sub_0000000143319A50_Element;
struct Object_14332A470;
struct Object_14332A470_1;
struct Object_14332A470_2;
struct Object_14332A470_3;
struct Object_14332A470_4;
struct Object_14332A470_5;
struct Object_14332A470_6;
struct Object_14332A470
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_14332A470_1
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    Object_14332A470_5* p10;            // 0x10
};
struct Object_14332A470_2
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x3F];
    unsigned int nC8;                   // 0xC8
    unsigned char aCC[8];
    unsigned char nD4;                  // 0xD4
    unsigned char nD5;                  // 0xD5
};
struct Object_14332A470_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
};
struct Object_14332A470_4
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
};
struct Object_14332A470_5
{
    void* p00;                          // 0x00
};
struct Object_14332A470_6
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
};

void* sub_0000000143307190(void*, int);   // 0x0000000143307190
void* sub_0000000143319820(void*, void*);   // 0x0000000143319820
void* sub_0000000143319A50(void*, sub_0000000143319A50_Element const*, unsigned int);   // 0x0000000143319A50

// 0x000000014332A470
void sub_000000014332A470(Object_14332A470_2* pArg1, Object_14332A470_1* pArg2)
{
    Object_14332A470* pLocal1 = (Object_14332A470*)sub_0000000143307190(pArg1, 12);
    pLocal1->n10 = pArg2->n00;
    pLocal1->p18 = sub_0000000143319A50(&pArg1->n88, (sub_0000000143319A50_Element const*)pArg2->p08, pArg2->n00);
    pLocal1->p20 = pArg2->p10 ? sub_0000000143319820(&pArg1->n88, pArg2->p10) : 0;
    pArg1->nC8 = pArg2->n00;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg2->n00; ++nLocal2)
    {
        Object_14332A470_4* pLocal3 = (Object_14332A470_4*)*(void**)&((Object_14332A470_3*)pArg2->p08)[nLocal2];
        pArg1->aCC[nLocal2] = pLocal3->n38;
        pArg1->nD5 = pLocal3->n39;
    }
    if (pArg2->p10)
    {
        Object_14332A470_6* pLocal4 = (Object_14332A470_6*)pArg2->p10->p00;
        pArg1->nD4 = pLocal4->n38;
        pArg1->nD5 = pLocal4->n39;
    }
}
