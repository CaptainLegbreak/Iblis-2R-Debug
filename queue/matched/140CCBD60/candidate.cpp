// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;

int sub_0000000140CCE110(unsigned int);   // 0x0000000140CCE110
int sub_0000000140CCE200(D2GameStrc*, void*, int, int, int);   // 0x0000000140CCE200

// 0x0000000140CCBD60
int sub_0000000140CCBD60(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = sub_0000000140CCE110(nArg3);
    if (nLocal1)
    {
        return nLocal1;
    }
    return sub_0000000140CCE200((D2GameStrc*)pArg1, pArg2, nArg3, nArg4, nArg5);
}
