// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x000000014067F890
void sub_000000014067F890(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned long long nArg4, void* pArg5)
{
    void* pLocal1;
    while ((pLocal1 = (void*)nArg4, --nArg4, pLocal1 > (void*)0))
    {
        void* pLocal2 = pArg5;
        ((void (*)(void*, void*))pLocal2)(pArg1, pArg2);
        pArg1 = (char*)pArg1 + nArg3;
        pArg2 = (char*)pArg2 + nArg3;
    }
}
