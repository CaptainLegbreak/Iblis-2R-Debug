// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2File140B28AD0Strc;
struct D2File140B28AD0Strc
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    long long n20;                          // 0x20
};

namespace IOWin32FileUnit {
bool SetCursor(D2File140B28AD0Strc*, long long);   // 0x000000014351B370
}
extern "C" __declspec(dllimport) int WriteFile(void*, void*, int, void*, void*);

// 0x000000014351B020
bool sub_000000014351B020(D2File140B28AD0Strc* pArg1, void* buffer, long long start, long long amount)
{
    if (!IOWin32FileUnit::SetCursor(pArg1, start))
        return false;
    while (amount != 0)
    {
        int bytes = (int)((unsigned long long)amount < 0xFFFFFFFF ? amount : 0xFFFFFFFF);
        unsigned int actual;
        int success = WriteFile(pArg1->p18, buffer, bytes, &actual, nullptr);
        if (success == 0 || actual != bytes)
        {
            pArg1->n20 = -1;
            return false;
        }
        pArg1->n20 = start + (unsigned long long)actual;
        amount = amount - (unsigned long long)actual;
    }
    return true;
}
