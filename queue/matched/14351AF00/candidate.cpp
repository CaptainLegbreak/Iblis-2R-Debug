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

namespace IOWin32FileUnit {
bool SetCursor(D2File140B28AD0Strc*, long long);   // 0x000000014351B370
}
extern "C" __declspec(dllimport) int ReadFile(void*, void*, int, void*, void*);
extern "C" __declspec(dllimport) void Sleep(int);

// 0x000000014351AF00
bool sub_000000014351AF00(D2File140B28AD0Strc* pArg1, void* buffer, void* start, void* amount, Object_14351AF00* actual)
{
    if (!IOWin32FileUnit::SetCursor(pArg1, (long long)start))
        return false;
    if (!actual)
    {
        Object_14351AF00 localActual;
        actual = &localActual;
    }
    for (int attempt = 0; attempt < 3; ++attempt)
    {
        unsigned int bytes;
        if (!ReadFile(pArg1->p18, buffer, (int)(amount < (void*)0xFFFFFFFF ? amount : (void*)0xFFFFFFFF), &bytes, nullptr))
        {
            pArg1->n20 = -1;
            Sleep(10);
            continue;
        }
        actual->n00 = bytes;
        pArg1->n20 += actual->n00;
        return true;
    }
    return false;
}
