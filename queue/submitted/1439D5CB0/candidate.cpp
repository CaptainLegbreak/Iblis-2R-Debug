// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001439D9140(void*);   // 0x00000001439D9140
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001439D5CB0
void* sub_00000001439D5CB0(void* pArg1, void* pArg2)
{
    void* pLocal2 = (void*)((long long)pArg1 * (long long)pArg2);
    void* pLocal1 = sub_00000001439D9140(pLocal2);
    memset(pLocal1, 0, (unsigned long long)pLocal2);
    return pLocal1;
}
