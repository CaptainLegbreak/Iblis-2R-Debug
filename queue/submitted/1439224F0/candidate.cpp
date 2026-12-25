// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000143845A00(void*);   // 0x0000000143845A00
void sub_0000000143922560(void*, void*);   // 0x0000000143922560

// 0x00000001439224F0
void* sub_00000001439224F0(void* pArg1, unsigned long long nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143845A00(pArg1);
    sub_0000000143922560(pLocal1, (int*)pLocal1 + (nArg2));
    return (int*)pArg1 + (nArg2);
}
