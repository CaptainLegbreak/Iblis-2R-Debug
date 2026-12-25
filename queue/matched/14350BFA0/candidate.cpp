// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_000000014350E350(void*, int*, void*, int, void*);   // 0x000000014350E350
// iblis: differs the caller passes 5 arguments

// 0x000000014350BFA0
int sub_000000014350BFA0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    return sub_000000014350E350(pArg1, (int*)pArg2, pArg3, nArg4, 0) ? 0 : -1;
}
