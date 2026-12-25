// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14107DAA0;
struct Object_14107DAA0_1;
struct Object_14107DAA0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14107DAA0
{
    char _unk0x00[0xA50];
};

void* sub_000000014105C450(void*);   // 0x000000014105C450
void* sub_0000000141064DE0(void*, void*);   // 0x0000000141064DE0
void sub_0000000141067D60(void*);   // 0x0000000141067D60
void* sub_00000001410689D0(void*, void*);   // 0x00000001410689D0
void* sub_000000014106A5B0(void*, void*);   // 0x000000014106A5B0
void* sub_0000000141077D60(void*);   // 0x0000000141077D60
void sub_000000014107C040(void*);   // 0x000000014107C040

// 0x000000014107DAA0
void sub_000000014107DAA0(Object_14107DAA0_1* pArg1, void* pArg2)
{
    Object_14107DAA0 tLocal1;
    sub_0000000141064DE0(&tLocal1, sub_000000014105C450(sub_0000000141077D60(&pArg1->n48)));
    void* pLocal2 = sub_000000014105C450(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001410689D0(sub_000000014106A5B0(pLocal3, pArg2), pLocal2);
    sub_000000014107C040(&pArg1->n48);
    sub_0000000141067D60(&tLocal1);
}
