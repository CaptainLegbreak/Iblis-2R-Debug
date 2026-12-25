// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void sub_0000000140CC9B60(void*);   // 0x0000000140CC9B60

// 0x0000000140EFFE10
void sub_0000000140EFFE10(void* pArg1, int nArg2, unsigned char nArg3, int nArg4)
{
    sub_0000000140CC9B60(pArg1);
    sub_0000000140CC9B00((UNIT*)pArg1, nArg4, nArg2, nArg3);
}
