// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143694980
void* sub_0000000143694980(void* pArg1, void* pArg2)
{
    void* pLocal1 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))(pArg2);
    if (!pLocal1)
    {
        return 0;
    }
    memcpy(pLocal1, pArg1, (unsigned long long)pArg2);
    return pLocal1;
}
