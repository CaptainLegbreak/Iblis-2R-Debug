// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A15110;
struct Object_142A14390;
struct Object_142A14390_1;
struct Object_142A14390_2;
struct Object_142A14390
{
    void* p00;                          // 0x00
};
struct Object_142A14390_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x9F];
    unsigned char nB8;                  // 0xB8
};
struct Object_142A14390_2
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                  // 0xB8
};

void sub_0000000142A131F0(void*, void*);   // 0x0000000142A131F0
void sub_0000000142A15110(Object_142A15110*, short*, unsigned long long*);   // 0x0000000142A15110

// 0x0000000142A14390
void sub_0000000142A14390(Object_142A14390_2* pArg1, Object_142A14390* pArg2)
{
    Object_142A14390_1* pLocal1 = (Object_142A14390_1*)pArg2->p00;
    pArg2->p00 = 0;
    unsigned long long nLocal2 = (unsigned long long)(unsigned int)pLocal1->nB8;
    void* pLocal3 = &pArg1->nB8;
    sub_0000000142A15110((Object_142A15110*)pLocal3, (short*)(&pLocal1->n18), &nLocal2);
    void* pLocal4 = &pArg1->nB0;
    sub_0000000142A131F0(pLocal4, &pLocal1);
}
