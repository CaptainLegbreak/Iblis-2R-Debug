// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141067F80;
struct Object_14107DCA0;
struct Object_14107DCA0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141067F80
{
    char _unk0x00[0x6A0];
};

void* sub_000000014105C470(void*);   // 0x000000014105C470
void* sub_0000000141065570(void*, void*);   // 0x0000000141065570
void sub_0000000141067F80(Object_141067F80*);   // 0x0000000141067F80
void* sub_0000000141069060(void*, void*);   // 0x0000000141069060
void* sub_000000014106A9B0(void*, void*);   // 0x000000014106A9B0
void* sub_0000000141077F20(void*);   // 0x0000000141077F20
void sub_000000014107C320(void*);   // 0x000000014107C320

// 0x000000014107DCA0
void sub_000000014107DCA0(Object_14107DCA0* pArg1, void* pArg2)
{
    Object_141067F80 tLocal1;
    sub_0000000141065570(&tLocal1, sub_000000014105C470(sub_0000000141077F20(&pArg1->n48)));
    void* pLocal2 = sub_000000014105C470(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_0000000141069060(sub_000000014106A9B0(pLocal3, pArg2), pLocal2);
    sub_000000014107C320(&pArg1->n48);
    sub_0000000141067F80(&tLocal1);
}
