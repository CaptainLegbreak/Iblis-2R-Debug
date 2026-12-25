// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CC40F0;
struct Object_140CC40F0_1;
struct Object_140CC40F0_2;
struct Object_140CC40F0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_140CC40F0_1
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140CC40F0_2
{
    void* _unk0x00[6];
};

void sub_0000000140CC2900(void*, void*, unsigned char);   // 0x0000000140CC2900
void* sub_0000000140CC2C50(void*, void*, void*);   // 0x0000000140CC2C50

// 0x0000000140CC40F0
void* sub_0000000140CC40F0(Object_140CC40F0_1* pArg1, void* pArg2)
{
    Object_140CC40F0* pLocal1 = (Object_140CC40F0*)pArg2;
    void* pLocal2 = sub_0000000140CC2C50(&pLocal1->n30, (Object_140CC40F0_2*)pArg1->p00 + (pArg1->n08), pLocal1);
    unsigned char nLocal3;
    sub_0000000140CC2900(pLocal2, (Object_140CC40F0_2*)pArg1->p00 + (pArg1->n08), nLocal3);
    --pArg1->n08;
    return pLocal1;
}
