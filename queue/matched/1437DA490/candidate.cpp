// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

struct Object_1437DA490;
struct Object_1437DA490
{
    char _unk0x00[0x1000];
};

void* sub_00000001437DA3C0(int);   // 0x00000001437DA3C0
extern "C" __declspec(dllimport) int FormatMessageW(int, void*, int, int, void*, int, void*);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x00000001437DA490
bool sub_00000001437DA490(int nArg1, unsigned char* pArg2, int nArg3, ...)
{
    void* pLocal1 = sub_00000001437DA3C0(nArg1);
    pArg2[0] = 0;
    va_list pLocal2;
    va_start(pLocal2, nArg3);
    int nLocal3 = pLocal1 ? 0x800 : 0x1000;
    if ((nArg1 & 0x80000000 ? (unsigned int)(nArg1 & 0x7FFF0000) >> 16 == 0x510 ? 1 : 0 : 0) == 0)
        nLocal3 |= 512;
    Object_1437DA490 tLocal4;
    int nLocal5 = FormatMessageW(nLocal3, pLocal1, nArg1, 0x409, &tLocal4, 0x800, &pLocal2);
    va_end(pLocal2);
    if (nLocal5 == 0)
        return false;
    return WideCharToMultiByte(0xFDE9, 0, &tLocal4, -1, pArg2, nArg3, nullptr, nullptr) != 0;
}
