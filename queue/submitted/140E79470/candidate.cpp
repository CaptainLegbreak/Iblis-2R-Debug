// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
int ITEMS_RollMagicAffixesOld(void*, int, int, int, int, int);   // 0x0000000140E7ABE0
unsigned short sub_0000000140E7B110(UNIT*, int, int, int, int, int, int);   // 0x0000000140E7B110
// iblis: differs the caller passes 4 bytes

// 0x0000000140E79470
unsigned short sub_0000000140E79470(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    if (sub_0000000140A4A770((UNIT*)pArg1) >= 1)
    {
        return sub_0000000140E7B110((UNIT*)pArg1, nArg2, nArg3, nArg4, nArg5, nArg6, nArg7);
    }
    else
    {
        return (unsigned short)ITEMS_RollMagicAffixesOld(pArg1, nArg2, nArg3, nArg4, nArg5, nArg6);
    }
}
