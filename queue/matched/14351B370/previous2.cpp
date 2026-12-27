// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2File140B28AD0Strc;
struct D2File140B28AD0Strc
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    long long n20;                          // 0x20
};

extern "C" __declspec(dllimport) int SetFilePointer(void*, int, void*, int);

// 0x000000014351B370
bool sub_000000014351B370(D2File140B28AD0Strc* pArg1, long long location)
{
    if (pArg1->n20 == location)
        return true;
    int locationHigh = (int)(location >> 32);
    int filePointer = SetFilePointer(pArg1->p18, (int)location, &locationHigh, 0);
    if (filePointer == -1)
    {
        pArg1->n20 = -1;
        return false;
    }
    pArg1->n20 = location;
    return true;
}
