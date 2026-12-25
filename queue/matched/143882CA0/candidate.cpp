// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001438823D0(void*);   // 0x00000001438823D0
void sub_00000001438830E0(void*, void*);   // 0x00000001438830E0

// 0x0000000143882CA0
void* sub_0000000143882CA0(void* pArg1, unsigned long long nArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001438823D0(pArg1);
    sub_00000001438830E0(pLocal1, (void**)pLocal1 + (nArg2));
    return (void**)pArg1 + (nArg2);
}
