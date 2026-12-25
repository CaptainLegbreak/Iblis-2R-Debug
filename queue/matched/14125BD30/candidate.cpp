// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14125BD30)(void*, int, void*, void*);
struct Object_14125BD30;
struct Object_14125BD30
{
    void* _unk0x00[2];
};

void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0

// 0x000000014125BD30
void* sub_000000014125BD30(Fn_14125BD30* pArg1, void** pArg2, int* pArg3, void** pArg4, void* pArg5)
{
    Fn_14125BD30 pLocal1 = *pArg1;
    Object_14125BD30 tLocal2;
    Object_14125BD30* pLocal3 = &tLocal2;
    void* pLocal4 = sub_000000014108FAF0(pLocal3, pArg5);
    void* pLocal5 = *pArg4;
    int nLocal6 = *pArg3;
    void* pLocal7 = *pArg2;
    return pLocal1(pLocal7, nLocal6, pLocal5, pLocal4);
}
