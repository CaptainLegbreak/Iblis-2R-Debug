// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143665C00;
struct Object_143665C00
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

int sub_0000000143666420(void*, void*, void*);   // 0x0000000143666420
void sub_0000000143672AB0(void*, void*);   // 0x0000000143672AB0
bool sub_0000000143672C50(void*);   // 0x0000000143672C50
int sub_00000001436951F0(void*, void*, void*, void*, void*);   // 0x00000001436951F0

// 0x0000000143665C00
int sub_0000000143665C00(Object_143665C00* pArg1, void* pArg2, void* pArg3, void** pArg4)
{
    if (sub_0000000143672C50(pArg1))
        return 93;
    void* pLocal1;
    void* pLocal2;
    int nLocal3 = sub_0000000143666420(pArg1, &pLocal1, &pLocal2);
    if (nLocal3 != 0)
        return nLocal3;
    if (!pArg1->p18)
        sub_0000000143672AB0(pArg1, pLocal2);
    *pArg4 = nullptr;
    void* pLocal4;
    nLocal3 = sub_00000001436951F0(pArg1, pLocal1, pArg2, pArg3, &pLocal4);
    if (nLocal3 != 0)
        return nLocal3;
    *pArg4 = pLocal4;
    return 0;
}
