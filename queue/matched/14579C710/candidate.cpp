// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_000000014159DD20(void*, void*, void*);   // 0x000000014159DD20
bool sub_000000014579C770(void*, void*);   // 0x000000014579C770

// 0x000000014579C710
bool sub_000000014579C710(void* pArg1, void* pArg2)
{
    void* pLocal1 = 0;
    if (sub_000000014159DD20(&pLocal1, pArg2, (void*)1) < 0)
    {
        return false;
    }
    return sub_000000014579C770(pArg1, pLocal1);
}
