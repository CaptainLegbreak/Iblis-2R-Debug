// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1437C16B0;
struct Object_1437C16B0
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
int bcInternalResult(int);   // 0x00000001437C57A0

// 0x00000001437C16B0
int bcMakeNativeLibraryName(long long dst, void* dstLen, void* src)
{
    Object_1437C16B0* len = (Object_1437C16B0*)bcStrCopy((void*)dst, dstLen, src);
    if ((void*)dstLen < (void*)(&len->n05))
    {
        int nLocal2 = bcInternalResult(1);
        return nLocal2;
    }
    int prefixLen = 0;
    memcpy((void*)(dst + (long long)len), (const void*)".dll", 5);
    return g_000000014826FEB8;
}
