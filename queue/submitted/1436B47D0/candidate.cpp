// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_000000014369FA60(void*, void*, void*);   // 0x000000014369FA60
extern "C" unsigned long long strlen(const char*);

// 0x00000001436B47D0
bool sub_00000001436B47D0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)strlen((const char*)pArg1) < pArg3 ? (void*)strlen((const char*)pArg1) : (void*)pArg3;
    return !sub_000000014369FA60(pArg1, pArg2, pLocal1) ? 0 : 1;
}
