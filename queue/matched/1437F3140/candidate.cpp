// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct DeflateState_140B5F460;
struct Object_1437F3900;
struct Object_1437F3140;
struct Object_1437F3140_1;
struct Object_1437F3140_2;
struct Object_1437F3140
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_1437F3140_1
{
    char _unk0x00[0x20];
    Object_1437F3140_2* p20;            // 0x20
    char _unk0x28[0x16D0];
    unsigned long long n16F8;           // 0x16F8
    char _unk0x1700[0x10];
    unsigned short n1710;               // 0x1710
    char _unk0x1712[0x2];
    int n1714;                          // 0x1714
};
struct Object_1437F3140_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

int sub_00000001437F3900(Object_1437F3900*);   // 0x00000001437F3900
void sub_00000001437FF6D0(DeflateState_140B5F460*);   // 0x00000001437FF6D0

// 0x00000001437F3140
int sub_00000001437F3140(Object_1437F3140* pArg1, int nArg2, int nArg3)
{
    if (sub_00000001437F3900((Object_1437F3900*)pArg1))
    {
        return -2;
    }
    Object_1437F3140_1* pLocal1 = (Object_1437F3140_1*)pArg1->p28;
    if ((void*)pLocal1->n16F8 < &pLocal1->p20->n02)
    {
        return -5;
    }
    do
    {
        int nLocal2 = 16 - pLocal1->n1714;
        if (nLocal2 > nArg2)
        {
            nLocal2 = nArg2;
        }
        pLocal1->n1710 |= (unsigned short)((nArg3 & (1 << nLocal2) - 1) << pLocal1->n1714);
        pLocal1->n1714 += nLocal2;
        sub_00000001437FF6D0((DeflateState_140B5F460*)pLocal1);
        nArg3 >>= nLocal2;
        nArg2 -= nLocal2;
    } while (nArg2);
    return 0;
}
