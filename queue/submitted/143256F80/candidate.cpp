// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143256F80;
struct Object_143256F80_1;
struct Object_143256F80_2;
struct Object_143256F80_3;
struct Object_143256F80_4;
struct Object_143256F80
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_143256F80_1
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char n20;                           // 0x20
    char n21;                           // 0x21
    char _unk0x22[0xE];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                  // 0x40
};
struct Object_143256F80_2
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143256F80_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
};
struct Object_143256F80_4
{
    char _unk0x00[0x204];
    unsigned char n204;                 // 0x204
    char _unk0x205[0x613];
    int n818;                           // 0x818
    int n81C;                           // 0x81C
    unsigned char n820;                 // 0x820
};


// 0x0000000143256F80
void sub_0000000143256F80(Object_143256F80_4* pArg1, Object_143256F80* pArg2)
{
    unsigned int nLocal1 = pArg2->n00;
    Object_143256F80_1* pLocal2 = (Object_143256F80_1*)pArg2->p08;
    for (; nLocal1 > 0; --nLocal1, pLocal2 = (Object_143256F80_1*)(&pLocal2->n40))
    {
        if (pLocal2->n20 != 2 && pLocal2->n20 != -2 && pLocal2->n21 != 2 && pLocal2->n21 != -2)
        {
            continue;
        }
        if (pLocal2->n1C & 16)
        {
            continue;
        }
        int nLocal3 = pLocal2->n30;
        Object_143256F80_2* pLocal4 = (Object_143256F80_2*)pArg1;
        unsigned int nLocal5 = pLocal4->n00;
        Object_143256F80_3* pLocal6 = (Object_143256F80_3*)(&pLocal4->n04);
        for (; nLocal5 > 0; --nLocal5, pLocal6 = (Object_143256F80_3*)(&pLocal6->n20))
        {
            int nLocal7 = nLocal3 - pLocal6->n0C;
            if (nLocal7 < -pArg1->n81C)
            {
                break;
            }
            if (nLocal3 <= pLocal6->n08 + pArg1->n81C && (pArg1->n820 || nLocal7 <= pArg1->n818))
            {
                pLocal2->n38 = pLocal6->n18;
                pLocal2->n1C |= 16;
                pLocal2->n1C |= 32;
            }
        }
        pLocal4 = (Object_143256F80_2*)(&pArg1->n204);
        nLocal5 = pLocal4->n00;
        pLocal6 = (Object_143256F80_3*)((char*)pLocal4 + -28 + (unsigned long long)nLocal5 * 32);
        for (; nLocal5 > 0; --nLocal5, pLocal6 = (Object_143256F80_3*)((char*)pLocal6 - 32))
        {
            int nLocal8 = pLocal6->n08 - nLocal3;
            if (nLocal8 < -pArg1->n81C)
            {
                break;
            }
            if (nLocal3 >= pLocal6->n0C - pArg1->n81C && (pArg1->n820 || nLocal8 < pArg1->n818))
            {
                pLocal2->n38 = pLocal6->n1C;
                pLocal2->n1C |= 16;
                pLocal2->n1C |= 32;
            }
        }
    }
}
