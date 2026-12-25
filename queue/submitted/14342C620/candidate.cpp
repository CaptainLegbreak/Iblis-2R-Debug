// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14342CB80;
struct Object_14342C620;
struct Object_14342C620_1;
struct Object_14342C620
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    Object_14342C620_1* p20;            // 0x20
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
};
struct Object_14342C620_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};

bool sub_000000014342CB80(Object_14342CB80*, int, int*);   // 0x000000014342CB80

// 0x000000014342C620
bool sub_000000014342C620(Object_14342C620* pArg1, int nArg2, void* pArg3)
{
    int nLocal1 = (unsigned int)nArg2 <= 0xFFFF ? 1 : 2;
    if (pArg1->n28 < nLocal1 && !(char)sub_000000014342CB80((Object_14342CB80*)pArg1, nLocal1, (int*)pArg3))
    {
        return false;
    }
    pArg1->n28 -= nLocal1;
    if (nLocal1 == 1)
    {
        pArg1->p20->n00 = *(unsigned short*)&nArg2;
        pArg1->p20 = (Object_14342C620_1*)(&pArg1->p20->n02);
    }
    else
    {
        ((unsigned short*)pArg1->p20)[0] = (unsigned short)((nArg2 >> 10) + 0xD7C0);
        ((unsigned short*)pArg1->p20)[1] = (unsigned short)(nArg2 & 1023 | 0xDC00);
        pArg1->p20 = (Object_14342C620_1*)(&pArg1->p20->n04);
    }
    pArg1->n2C = 0;
    pArg1->p18 = pArg1->p20;
    return true;
}
