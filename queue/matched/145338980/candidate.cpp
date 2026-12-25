// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145338980;
struct Object_145338980_1;
struct Object_145338980_1
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
    char _unk0x02[0x2];
};
struct Object_145338980
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_00000001453379B0(void*);   // 0x00000001453379B0
void* sub_0000000145339EF0(int, void*, void*, int, void*);   // 0x0000000145339EF0
int sub_000000014533A1A0(void*, int, int, void*, void*, void*);   // 0x000000014533A1A0
int sub_000000014533A6F0(void*, void*);   // 0x000000014533A6F0
void sub_000000014533AC60(void*, void*, void*, void*);   // 0x000000014533AC60
int sub_000000014533AE50();   // 0x000000014533AE50
void sub_000000014533CF40(int, void*);   // 0x000000014533CF40
int sub_000000014533D1B0(void*, void*);   // 0x000000014533D1B0

// 0x0000000145338980
int sub_0000000145338980(Object_145338980** pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    if (!pArg4 || !pArg5 || !pArg6 || !pArg7)
        return -65540;
    if (nArg2 & 0x40000 && (nArg3 == 0 || nArg3 == -1 || nArg3 == -2 || nArg3 == -3))
        return -65540;
    if (nArg3 == 0 && sub_000000014533AE50())
        nArg2 |= 0x20000;
    int nLocal1 = sub_000000014533A1A0(pArg1, nArg2, 7, (void*)sub_000000014533AC60, pArg7, pArg8);
    if (nLocal1 != 0)
        return nLocal1;
    Object_145338980_1* pLocal2 = (Object_145338980_1*)4;
    ++pLocal2;
    pLocal2 = (Object_145338980_1*)(&pLocal2->an01[strlen((const char*)pArg4)]);
    pLocal2 = (Object_145338980_1*)(&pLocal2->an01[strlen((const char*)pArg5)]);
    pLocal2 = (Object_145338980_1*)(&pLocal2->an01[strlen((const char*)pArg6)]);
    void* pLocal3;
    void* pLocal4 = sub_0000000145339EF0(7, &pLocal2, &pLocal3, (*pArg1)->p08 ? 1 : 0, *pArg1);
    if (!pLocal4)
    {
        sub_00000001453379B0(*pArg1);
        *pArg1 = nullptr;
        return -65539;
    }
    sub_000000014533CF40(nArg2, &pLocal3);
    sub_000000014533CF40(nArg3, &pLocal3);
    sub_000000014533D1B0(pArg4, &pLocal3);
    sub_000000014533D1B0(pArg5, &pLocal3);
    sub_000000014533D1B0(pArg6, &pLocal3);
    nLocal1 = sub_000000014533A6F0(pLocal4, *pArg1);
    if (nLocal1 != 0)
    {
        sub_00000001453379B0(*pArg1);
        *pArg1 = nullptr;
    }
    return nLocal1;
}
