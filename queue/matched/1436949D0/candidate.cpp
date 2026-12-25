// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADA080[];   // 0x0000000149ADA080
// iblis: differs only its bytes are used here

// 0x00000001436949D0
void* sub_00000001436949D0(void* pArg1, void* pArg2)
{
    void* pLocal1 = ((void* (*)(void*, void*))((void*)(*(long long*)g_0000000149ADA080)))(pArg1, pArg2);
    if (pArg2 && !pLocal1)
    {
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1);
    }
    return pLocal1;
}
