// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14533B3C0;
struct Object_14533B3C0
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
};

void sub_00000001453379B0(void*);   // 0x00000001453379B0
void* sub_0000000145339EF0(int, void*, void*, int, void*);   // 0x0000000145339EF0
int sub_000000014533A1A0(void*, int, int, void*, void*, void*);   // 0x000000014533A1A0
int sub_000000014533A6F0(void*, void*);   // 0x000000014533A6F0
void sub_000000014533CF40(int, void*);   // 0x000000014533CF40
int sub_000000014533D1B0(void*, void*);   // 0x000000014533D1B0

// 0x000000014533B3C0
int sub_000000014533B3C0(int nArg1, void* pArg2)
{
    void* pLocal1 = &((Object_14533B3C0*)strlen((const char*)pArg2))->n05;
    void* pLocal2;
    int nLocal3 = sub_000000014533A1A0(&pLocal2, 0, 12, nullptr, nullptr, nullptr);
    if (nLocal3 != 0)
        return nLocal3;
    void* pLocal4;
    void* pLocal5 = sub_0000000145339EF0(12, &pLocal1, &pLocal4, 0, pLocal2);
    if (!pLocal5)
    {
        sub_00000001453379B0(pLocal2);
        return -65539;
    }
    sub_000000014533CF40(nArg1, &pLocal4);
    sub_000000014533D1B0(pArg2, &pLocal4);
    nLocal3 = sub_000000014533A6F0(pLocal5, pLocal2);
    sub_00000001453379B0(pLocal2);
    return nLocal3;
}
