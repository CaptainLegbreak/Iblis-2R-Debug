// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143704100;
struct Object_143704100_1;
struct Object_143704100_1
{
    char _unk0x00[0x210];
};
struct Object_143704100
{
    char _unk0x00[0x210];
};

extern "C" __declspec(dllimport) int GetFullPathNameW(void*, int, void*, int);
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x0000000143704100
bool sub_0000000143704100(void* path, void* pArg2, void* pArg3)
{
#line 466 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Path.cpp"
    D2_ASSERT(path != nullptr);
    Object_143704100 tLocal1;
    if (!MultiByteToWideChar(0xFDE9, 0, path, -1, &tLocal1, 260))
        return false;
    Object_143704100_1 tLocal2;
    unsigned int nLocal3 = GetFullPathNameW(&tLocal1, 260, &tLocal2, 0);
    if (nLocal3 == 0 || (unsigned long long)nLocal3 >= 260)
        return false;
    return WideCharToMultiByte(0xFDE9, 0, &tLocal2, -1, pArg2, (int)pArg3, nullptr, nullptr) != 0;
}
