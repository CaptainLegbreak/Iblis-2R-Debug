// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14528C8C0)(void*, void*, void*, void*);
struct Object_14528C8C0;
struct Object_14528C8C0_1;
struct Object_14528C8C0_2;
struct Object_14528C8C0_2
{
    char _unk0x00[0x28];
};
struct Object_14528C8C0_1
{
    char _unk0x00[0x48];
    Object_14528C8C0** p48;                 // 0x48
    char _unk0x50[0xC0];
    void* p110;                             // 0x110
    char _unk0x118[0x8];
    void* p120;                             // 0x120
};
struct Object_14528C8C0
{
    char _unk0x00[0x28];
    Fn_14528C8C0 p28;                       // 0x28
};

void sub_00000001451ECF20(void*);   // 0x00000001451ECF20
void* sub_000000014528DEE0(void*, void*);   // 0x000000014528DEE0
void* sub_000000014528F5B0(void*, void*);   // 0x000000014528F5B0

// 0x000000014528C8C0
void sub_000000014528C8C0(Object_14528C8C0_1* pArg1)
{
    Object_14528C8C0** pLocal1 = pArg1->p48;
    Fn_14528C8C0 pLocal2 = (*pArg1->p48)->p28;
    Object_14528C8C0_2 tLocal3;
    void* pLocal4;
    sub_000000014528DEE0(&tLocal3, *(void**)sub_000000014528F5B0(&pLocal4, pArg1));
    pLocal2(pLocal1, pArg1->p120, pArg1->p110, &tLocal3);
    sub_00000001451ECF20(&tLocal3);
}
