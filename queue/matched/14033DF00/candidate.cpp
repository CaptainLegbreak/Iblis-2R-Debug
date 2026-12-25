// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_000000014033CEC0(int, int);   // 0x000000014033CEC0
bool sub_000000014033DDD0(void*, void*, void*, int);   // 0x000000014033DDD0

// 0x000000014033DF00
bool sub_000000014033DF00(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    return sub_000000014033DDD0(pArg1, pArg2, pArg3, sub_000000014033CEC0(nArg4, nArg5));
}
