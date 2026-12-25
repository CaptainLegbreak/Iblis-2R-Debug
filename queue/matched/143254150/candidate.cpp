// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143254150;
struct Object_143254150_1;
struct Object_143254150_2;
struct Object_143254150_3;
struct Object_143254150
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_143254150_1
{
    char _unk0x00[0x204];
    unsigned char n204;                 // 0x204
    char _unk0x205[0x613];
    int n818;                           // 0x818
    int n81C;                           // 0x81C
    unsigned char n820;                 // 0x820
};
struct Object_143254150_2
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143254150_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0xC];
    unsigned char n20;                  // 0x20
};


// 0x0000000143254150
void sub_0000000143254150(Object_143254150_1* pArg1, int nArg2, int nArg3, Object_143254150* pArg4)
{
    pArg4->n00 = 0;
    int nLocal1 = pArg1->n820;
    Object_143254150_2* pLocal2 = (Object_143254150_2*)pArg1;
    unsigned int nLocal3 = pLocal2->n00;
    Object_143254150_3* pLocal4 = (Object_143254150_3*)(&pLocal2->n04);
    int nLocal5;
    for (; nLocal3 > 0; --nLocal3, pLocal4 = (Object_143254150_3*)(&pLocal4->n20))
    {
        nLocal5 = nArg2 - pLocal4->n0C;
        if (nLocal5 < -pArg1->n81C)
        {
            break;
        }
        if (nArg2 <= pLocal4->n08 + pArg1->n81C)
        {
            if (nLocal1 || nLocal5 <= pArg1->n818)
            {
                pArg4->n00 |= 1;
                pArg4->n04 = pLocal4->n10;
            }
            break;
        }
    }
    pLocal2 = (Object_143254150_2*)(&pArg1->n204);
    nLocal3 = pLocal2->n00;
    pLocal4 = (Object_143254150_3*)((char*)pLocal2 + -28 + (unsigned long long)nLocal3 * 32);
    for (; nLocal3 > 0; --nLocal3, pLocal4 = (Object_143254150_3*)((char*)pLocal4 - 32))
    {
        nLocal5 = pLocal4->n08 - nArg3;
        if (nLocal5 < -pArg1->n81C)
        {
            break;
        }
        if (nArg3 >= pLocal4->n0C - pArg1->n81C)
        {
            if (nLocal1 || nLocal5 < pArg1->n818)
            {
                pArg4->n00 |= 2;
                pArg4->n08 = pLocal4->n10;
            }
            break;
        }
    }
}
