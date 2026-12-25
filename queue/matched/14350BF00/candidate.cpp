// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_000000014350C700(void*, int*, void*, int, void*);   // 0x000000014350C700
// iblis: differs the caller passes 5 arguments
int sub_000000014350E350(void*, int*, void*, int, void*);   // 0x000000014350E350
// iblis: differs the caller passes 5 arguments

// 0x000000014350BF00
int sub_000000014350BF00(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    int nLocal1 = sub_000000014350C700(pArg1, (int*)pArg2, pArg3, nArg4, 0);
    if (nLocal1)
    {
        return 0;
    }
    else
    {
        if (!nArg5)
        {
            return 1;
        }
    }
    return sub_000000014350E350(pArg1, (int*)pArg2, pArg3, nArg4, 0) ? 0 : -1;
}
