// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2File140B28AD0Strc;
struct Object_14351AF00;
struct Object_14351AF00
{
    long long n00;                          // 0x00
    void* _unk0x08[1];
};
struct D2File140B28AD0Strc
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    long long n20;                          // 0x20
};

bool sub_000000014351B370(D2File140B28AD0Strc*, long long);   // 0x000000014351B370
extern "C" __declspec(dllimport) int ReadFile(void*, void*, int, void*, void*);
extern "C" __declspec(dllimport) void Sleep(int);

// 0x000000014351AF00
bool sub_000000014351AF00(D2File140B28AD0Strc* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_14351AF00* pArg5)
{
    if (!sub_000000014351B370(pArg1, (long long)pArg3))
        return false;
    if (!pArg5)
    {
        Object_14351AF00 tLocal1;
        pArg5 = &tLocal1;
    }
    for (int nLocal2 = 0; nLocal2 < 3; ++nLocal2)
    {
        unsigned int nLocal3;
        if (!ReadFile(pArg1->p18, pArg2, (int)(pArg4 < (void*)0xFFFFFFFF ? pArg4 : (void*)0xFFFFFFFF), &nLocal3, nullptr))
        {
            pArg1->n20 = -1;
            Sleep(10);
            continue;
        }
        pArg5->n00 = nLocal3;
        pArg1->n20 += pArg5->n00;
        return true;
    }
    return false;
}
