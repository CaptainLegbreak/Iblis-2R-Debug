// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UHashtable;

UHashtable* _uhash_create(void*, void*, void*, int, int*);   // 0x0000000145344AF0

// 0x0000000145343770
void* sub_0000000145343770(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    int nLocal1 = 0;
    while (nLocal1 < 27 && ((int*)((void*)"\r"))[nLocal1] < nArg4)
    {
        ++nLocal1;
    }
    return _uhash_create(pArg1, pArg2, pArg3, nLocal1, (int*)pArg5);
}
