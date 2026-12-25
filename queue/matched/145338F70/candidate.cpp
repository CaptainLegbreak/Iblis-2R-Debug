// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001453379B0(void*);   // 0x00000001453379B0
void* sub_0000000145339EF0(int, void*, void*, int, void*);   // 0x0000000145339EF0
int sub_000000014533A1A0(void*, int, int, void*, void*, void*);   // 0x000000014533A1A0
int sub_000000014533A6F0(void*, void*);   // 0x000000014533A6F0
void sub_000000014533B6B0(void*, void*, void*, void*);   // 0x000000014533B6B0

// 0x0000000145338F70
int sub_0000000145338F70(void** pArg1)
{
    void* pLocal1 = nullptr;
    int nLocal2 = sub_000000014533A1A0(pArg1, 0, 1, (void*)sub_000000014533B6B0, nullptr, nullptr);
    if (nLocal2 != 0)
        return nLocal2;
    void* pLocal3;
    void* pLocal4 = sub_0000000145339EF0(1, &pLocal1, &pLocal3, 0, *pArg1);
    if (!pLocal4)
    {
        sub_00000001453379B0(*pArg1);
        *pArg1 = nullptr;
        return -65539;
    }
    nLocal2 = sub_000000014533A6F0(pLocal4, *pArg1);
    if (nLocal2 != 0)
    {
        sub_00000001453379B0(*pArg1);
        *pArg1 = nullptr;
    }
    return nLocal2;
}
