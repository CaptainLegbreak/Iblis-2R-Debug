// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memset(void*, int, unsigned long long);
void* sub_00000001442BA510(void*, void*);   // 0x00000001442BA510

// 0x00000001442BA5D0
void* sub_00000001442BA5D0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001442BA510((void*)16, (void*)((long long)pArg1 * (long long)pArg2));
    if (pLocal1)
    {
        memset(pLocal1, 0, (long long)pArg1 * (long long)pArg2);
    }
    return pLocal1;
}
