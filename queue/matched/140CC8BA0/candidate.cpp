// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
int sub_0000000140CC9E70(D2GameStrc*, UNIT*, void*, int, int, int, unsigned char, unsigned short);   // 0x0000000140CC9E70

// 0x0000000140CC8BA0
int sub_0000000140CC8BA0(void* pArg1, void* pArg2, void* pArg3, unsigned short nArg4)
{
    sub_0000000140CC9B00((UNIT*)pArg2, 13, 0, 0);
    return sub_0000000140CC9E70((D2GameStrc*)pArg1, (UNIT*)pArg2, pArg3, 2, 0, 0, 1, nArg4);
}
