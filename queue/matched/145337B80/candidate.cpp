// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145337B80;
struct Object_145337B80_1;
struct Object_14533B5D0_1;
struct Object_14533B5D0_2;
struct Object_145337B80_1
{
    char _unk0x00[0x4];
};
struct Object_145337B80
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_00000001453379B0(void*);   // 0x00000001453379B0
void* sub_0000000145339EF0(int, void*, void*, int, void*);   // 0x0000000145339EF0
int sub_000000014533A1A0(void*, int, int, void*, void*, void*);   // 0x000000014533A1A0
int sub_000000014533A6F0(void*, void*);   // 0x000000014533A6F0
void sub_000000014533B5D0(Object_14533B5D0_1*, Object_14533B5D0_2*, void*, void*);   // 0x000000014533B5D0
void sub_000000014533CF40(int, void*);   // 0x000000014533CF40

// 0x0000000145337B80
int sub_0000000145337B80(Object_145337B80** pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5)
{
    int nLocal1 = nArg2 & 0x40 ? 1 : 0;
    int nLocal2 = nArg2 & 0x80 ? 1 : 0;
    if (nLocal1 + nLocal2 != 1)
        return -65540;
    int nLocal3 = sub_000000014533A1A0(pArg1, nArg2, 4, (void*)sub_000000014533B5D0, pArg4, pArg5);
    if (nLocal3 != 0)
        return nLocal3;
    Object_145337B80_1* pLocal4 = (Object_145337B80_1*)4;
    ++pLocal4;
    void* pLocal5;
    void* pLocal6 = sub_0000000145339EF0(4, &pLocal4, &pLocal5, (*pArg1)->p08 ? 1 : 0, *pArg1);
    if (!pLocal6)
    {
        sub_00000001453379B0(*pArg1);
        *pArg1 = nullptr;
        return -65539;
    }
    sub_000000014533CF40(nArg2, &pLocal5);
    sub_000000014533CF40(nArg3, &pLocal5);
    nLocal3 = sub_000000014533A6F0(pLocal6, *pArg1);
    if (nLocal3 != 0)
    {
        sub_00000001453379B0(*pArg1);
        *pArg1 = nullptr;
    }
    return nLocal3;
}
