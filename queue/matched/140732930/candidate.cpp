// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_0000000140732A00(UNIT*, int, int, UNIT*, int, int, unsigned short);   // 0x0000000140732A00

// 0x0000000140732930
int sub_0000000140732930(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6)
{
    if (!pArg1 || !nArg4 || !nArg5)
    {
        return 0;
    }
    return sub_0000000140732A00((UNIT*)pArg1, nArg2, nArg3, 0, nArg4, nArg5, nArg6);
}
