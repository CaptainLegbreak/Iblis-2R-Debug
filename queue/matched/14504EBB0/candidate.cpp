// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14504EBB0)(void*, void*, void*, void*, void*);
struct Object_14504EBB0;
struct Object_14504EBB0_1;
struct Object_14504EBB0_1
{
    void* _unk0x00[5];
};
struct Object_14504EBB0
{
    char _unk0x00[0x8];
    Fn_14504EBB0 p08;                       // 0x08
};

void* sub_000000014504FC40(void*, void*);   // 0x000000014504FC40

// 0x000000014504EBB0
void sub_000000014504EBB0(Object_14504EBB0** pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Fn_14504EBB0 pLocal1 = (*pArg1)->p08;
    Object_14504EBB0_1 tLocal2;
    Object_14504EBB0_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_000000014504FC40(pLocal3, pArg2);
    pLocal1(pArg1, pLocal4, pArg3, pArg4, pArg5);
}
