// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14342CB80;
struct Object_14342C950;
struct Object_14342C950_1;
struct Object_14342C950
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    Object_14342C950_1* p20;            // 0x20
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
};
struct Object_14342C950_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void sub_000000014342CA70(void*, unsigned int, unsigned char);   // 0x000000014342CA70
bool sub_000000014342CB80(Object_14342CB80*, int, int*);   // 0x000000014342CB80

// 0x000000014342C950
bool sub_000000014342C950(Object_14342C950* pArg1, int nArg2, unsigned char nArg3, void* pArg4)
{
    if (pArg1->n28 < 2 && !(char)sub_000000014342CB80((Object_14342CB80*)pArg1, 2, (int*)pArg4))
    {
        return false;
    }
    if (pArg1->n2C <= nArg3 || !nArg3)
    {
        ((unsigned short*)pArg1->p20)[0] = (unsigned short)((nArg2 >> 10) + 0xD7C0);
        ((unsigned short*)pArg1->p20)[1] = (unsigned short)(nArg2 & 1023 | 0xDC00);
        pArg1->p20 = (Object_14342C950_1*)(&pArg1->p20->n04);
        pArg1->n2C = nArg3;
        if (nArg3 <= 1)
        {
            pArg1->p18 = pArg1->p20;
        }
    }
    else
    {
        sub_000000014342CA70(pArg1, nArg2, nArg3);
    }
    pArg1->n28 -= 2;
    return true;
}
