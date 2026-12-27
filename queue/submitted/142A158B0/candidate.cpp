// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A160D0;
struct Object_142A16190;
struct Object_142A16190_2;
struct Object_142A16190_3;
struct Object_142A16680;
struct Object_142A16680_2;
struct Object_142A16B90;
struct Object_142A158B0;
struct Object_142A158B0_1;
struct Object_142A158B0_2;
struct Object_142A158B0_3;
struct Object_142A158B0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned int n18;                   // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
};
struct Object_142A158B0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};
struct Object_142A158B0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
    float a18[4];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                  // 0x38
};
struct Object_142A158B0_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void sub_0000000142A13650(void*, void*);   // 0x0000000142A13650
int _bcObjectPoolRoundUpToNextMultiple(int, int);   // 0x0000000142A15E80
void* sub_0000000142A15EB0(void*);   // 0x0000000142A15EB0
void* sub_0000000142A16070(void*, void*);   // 0x0000000142A16070
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000142A160D0(Object_142A160D0*, unsigned long long);   // 0x0000000142A160D0
void* sub_0000000142A16130(void*);   // 0x0000000142A16130
void sub_0000000142A16190(int*, int*, unsigned int*, Object_142A16190_2*, Object_142A16190*, Object_142A16190_3*);   // 0x0000000142A16190
void sub_0000000142A164C0(void*, void*);   // 0x0000000142A164C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142A16680(Object_142A16680_2*, Object_142A16680*);   // 0x0000000142A16680
void sub_0000000142A16A50(void*, void*);   // 0x0000000142A16A50
void sub_0000000142A16A70(void*, void*);   // 0x0000000142A16A70
void* sub_0000000142A16B90(Object_142A16B90*);   // 0x0000000142A16B90
int sub_0000000142A16C60(void*);   // 0x0000000142A16C60
int sub_0000000142A16C70(void*);   // 0x0000000142A16C70
int sub_0000000142A16C80(void*);   // 0x0000000142A16C80

// 0x0000000142A158B0
void* sub_0000000142A158B0(Object_142A158B0* pArg1, int nArg2)
{
    int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    unsigned int nLocal3 = 64;
    int nLocal4 = 0;
    for (; nLocal4 < pArg1->n10; ++nLocal4)
    {
        Object_142A158B0_1* pLocal5 = (Object_142A158B0_1*)((long long*)pArg1->p08)[nLocal4];
        bool nLocal6 = sub_0000000142A16C80(&pLocal5->n20) <= 0xFFFF;
        nLocal1 += _bcObjectPoolRoundUpToNextMultiple(sub_0000000142A16C60(&pLocal5->n10) * (nLocal6 ? 2 : 4), 4);
        nLocal2 += sub_0000000142A16C70(&pLocal5->n00);
    }
    unsigned int nLocal7 = nLocal3;
    nLocal3 += _bcObjectPoolRoundUpToNextMultiple(nLocal1, 8);
    unsigned int nLocal8 = nLocal3;
    nLocal3 += _bcObjectPoolRoundUpToNextMultiple((int)((unsigned long long)pArg1->n18 * 12), 8);
    unsigned int nLocal9 = nLocal3;
    nLocal3 += _bcObjectPoolRoundUpToNextMultiple((int)((unsigned long long)nLocal2 * 40), 8);
    Object_142A158B0_2* pLocal10 = (Object_142A158B0_2*)sub_0000000142A15EB0((void*)(unsigned long long)nLocal3);
    void* pLocal11 = pLocal10;
    pLocal10->n08 = pArg1->n18;
    pLocal10->n0C = nLocal1;
    pLocal10->n10 = 0;
    pLocal10->n14 = nArg2;
    pLocal10->a18[0] = pArg1->f1C;
    pLocal10->a18[1] = pArg1->f20;
    pLocal10->a18[2] = pArg1->f1C + pArg1->f24;
    pLocal10->a18[3] = pArg1->f20 + pArg1->f28;
    void* pLocal12 = &pLocal10->n30;
    sub_0000000142A13650(pLocal12, &((char*)pLocal11)[nLocal7]);
    void* pLocal13 = &pLocal10->n28;
    sub_0000000142A16A70(pLocal13, &((char*)pLocal11)[nLocal8]);
    void* pLocal14 = &pLocal10->n38;
    sub_0000000142A16A50(pLocal14, &((char*)pLocal11)[nLocal9]);
    int nLocal15 = 0;
    int nLocal16 = 0;
    unsigned int nLocal17 = 0;
    int nLocal18 = 0;
    for (; nLocal18 < pArg1->n10; ++nLocal18)
    {
        Object_142A158B0_3* pLocal19 = (Object_142A158B0_3*)((long long*)pArg1->p08)[nLocal18];
        void* pLocal20 = &pLocal10->n28;
        sub_0000000142A16680((Object_142A16680_2*)sub_0000000142A160D0((Object_142A160D0*)pLocal20, (unsigned long long)(unsigned int)nLocal15), (Object_142A16680*)pLocal19);
        void* pLocal21 = &pLocal10->n30;
        sub_0000000142A164C0(sub_0000000142A16070(pLocal21, (void*)(unsigned long long)(unsigned int)nLocal16), pLocal19);
        sub_0000000142A16190(&nLocal16, &nLocal15, &nLocal17, (Object_142A16190_2*)sub_0000000142A16130(&pLocal10->n38), (Object_142A16190*)pLocal19, (Object_142A16190_3*)(&pArg1->f1C));
        int nLocal22 = sub_0000000142A16C80(&pLocal19->n20);
        int nLocal23 = nLocal15;
        nLocal15 = nLocal23 + nLocal22;
    }
    pLocal10->n10 = nLocal17;
    pLocal10->n00 = (int)((unsigned long long)nLocal3 - (unsigned long long)(nLocal2 - nLocal17) * 40);
    sub_0000000142A16B90((Object_142A16B90*)pLocal10);
    return pLocal10;
}
