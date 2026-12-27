// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall WaitForSingleObject(void*, int);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_143398D80;
struct Object_143398D80_1;
struct Object_143398D80
{
    unsigned long long p00;             // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x38];
    volatile unsigned long long p50; // 0x50
    volatile unsigned long long n58;             // 0x58
    char _unk0x60[0x58];
    void* pB8;                          // 0xB8
    void* pC0;                          // 0xC0
    char _unk0xC8[0xCC];
    unsigned int n194;                  // 0x194
};
struct Object_143398D80_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* _unk0x18[1];
};

int sub_00000001415A5A80(int);   // 0x00000001415A5A80
void sub_000000014336D5C0(void*, void*);   // 0x000000014336D5C0

// 0x0000000143398D80
int sub_0000000143398D80(Object_143398D80* pArg1, void* pMasterSet, void* FenceValueToSignal, void* SyncPointGeneration)
{
    while (pArg1->n58 - pArg1->p50 >= (unsigned long long)pArg1->n194)
    {
        WaitForSingleObject(pArg1->pB8, -1);
    }
    unsigned long long currentIndex = pArg1->n58 % pArg1->p00;
    if (((Object_143398D80_1*)pArg1->p08)[currentIndex].p08)
    {
        sub_000000014336D5C0(pArg1->pC0, ((Object_143398D80_1*)pArg1->p08)[currentIndex].p08);
    }
    ((Object_143398D80_1*)pArg1->p08)[currentIndex].p08 = pMasterSet;
    ((Object_143398D80_1*)pArg1->p08)[currentIndex].p10 = FenceValueToSignal;
    ((Object_143398D80_1*)pArg1->p08)[currentIndex].p00 = SyncPointGeneration;
    ++pArg1->n58;
    if (!SetEvent(pArg1->p10))
    {
        return sub_00000001415A5A80(GetLastError());
    }
    return 0;
}
