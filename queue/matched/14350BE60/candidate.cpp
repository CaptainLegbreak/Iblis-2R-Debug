// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_000000014350C650(void*, int*, void*, int, int*, int);   // 0x000000014350C650
int sub_000000014350E210(void*, int*, void*, int, int*, int);   // 0x000000014350E210
// iblis: differs the caller passes 6 arguments

// 0x000000014350BE60
int sub_000000014350BE60(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6, int nArg7)
{
    int nLocal1 = sub_000000014350C650(pArg1, (int*)pArg2, pArg3, nArg4, (int*)pArg5, nArg6);
    if (nLocal1)
    {
        return 0;
    }
    else
    {
        if (!nArg7)
        {
            return 1;
        }
    }
    sub_000000014350E210(pArg1, (int*)pArg2, pArg3, nArg4, (int*)pArg5, nArg6);
    return 0;
}
