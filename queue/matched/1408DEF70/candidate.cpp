// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1408DEF70)(void*);
struct Object_1408DEF70;
struct Object_1408DEF70
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_00000001408DDAB0(void*);   // 0x00000001408DDAB0
void* sub_00000001408DF270(void*);   // 0x00000001408DF270

// 0x00000001408DEF70
void sub_00000001408DEF70(Object_1408DEF70* pArg1, void* pArg2)
{
    Fn_1408DEF70 pLocal1 = *(Fn_1408DEF70*)sub_00000001408DF270(&pArg1->n08);
    void* pLocal2;
    void* pLocal3 = &pLocal2;
    void* pLocal4 = sub_0000000140344E70(pLocal3, sub_00000001408DDAB0(pArg2));
    pLocal1(pLocal4);
}
