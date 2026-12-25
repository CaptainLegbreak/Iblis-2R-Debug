// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000148248DF8[];   // 0x0000000148248DF8
extern "C" unsigned long long strlen(const char*);
extern "C" unsigned long long strcspn(const char*, const char*);

// 0x00000001436CFFB0
int sub_00000001436CFFB0(void* pArg1)
{
    if (pArg1)
    {
        void* pLocal1 = (void*)strlen((const char*)pArg1);
        void* pLocal2 = (void*)strcspn((const char*)pArg1, (const char*)g_0000000148248DF8);
        if (pLocal2 != pLocal1)
        {
            return 3;
        }
    }
    return 0;
}
