// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143499A20;
struct Object_143499A20_1;
struct Object_143499A20_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    void* p18;                              // 0x18
};
struct Object_143499A20
{
    char _unk0x00[0x40];
};

void* sub_0000000140C5DE70(void*, void*);   // 0x0000000140C5DE70
void* sub_00000001433D9E70(void*, void*, int);   // 0x00000001433D9E70
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0

// 0x0000000143499A20
void sub_0000000143499A20(Object_143499A20_1* pArg1, void* pArg2)
{
    Object_143499A20 tLocal1;
    sub_0000000140C5DE70(pArg2, sub_00000001433D9E70(&tLocal1, pArg1->p18, pArg1->n08));
    sub_00000001433DA3A0(&tLocal1);
}
