// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42910(UNIT*, UNIT*, int, int*, int*, int*, int);   // 0x0000000140A42910
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int ITEMS_CanBeEquipped(void*);   // 0x0000000140A4A4B0

// 0x0000000140A4A520
int sub_0000000140A4A520(void* pArg1, void* pArg2)
{
    if (!ITEMS_CanBeEquipped(pArg1))
    {
        return 0;
    }
    if (!ITEMSIsA((UNIT*)pArg1, 13))
    {
        return 0;
    }
    if (sub_0000000140A43D20((UNIT*)pArg1))
    {
        return 0;
    }
    if (!sub_0000000140A42910((UNIT*)pArg1, (UNIT*)pArg2, 0, 0, 0, 0, 0))
    {
        return 0;
    }
    return 1;
}
