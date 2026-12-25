// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int sub_0000000140CC9E70(D2GameStrc*, UNIT*, void*, int, int, int, unsigned char, unsigned short);   // 0x0000000140CC9E70

// 0x0000000140CC8D30
int sub_0000000140CC8D30(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (!nArg4)
    {
        nArg4 = 1;
    }
    return sub_0000000140CC9E70((D2GameStrc*)pArg1, (UNIT*)pArg2, pArg3, 15, 0, 0, nArg4, 0);
}
