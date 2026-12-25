// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1401766B0;
struct Object_141065840;
struct Object_141065840_1;
struct Object_141069210;
struct Object_141069210_1;
struct Object_14107DDA0;
struct Object_14107DDA0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141065840
{
    char _unk0x00[0xD0];
};

void* sub_000000014105C480(void*);   // 0x000000014105C480
void* sub_0000000141065840(Object_141065840*, Object_141065840_1*);   // 0x0000000141065840
void sub_0000000141068080(Object_1401766B0*);   // 0x0000000141068080
void* sub_0000000141069210(Object_141069210*, Object_141069210_1*);   // 0x0000000141069210
void* sub_000000014106ABB0(void*, void*);   // 0x000000014106ABB0
void* sub_0000000141078000(void*);   // 0x0000000141078000
void sub_000000014107C490(void*);   // 0x000000014107C490

// 0x000000014107DDA0
void sub_000000014107DDA0(Object_14107DDA0* pArg1, void* pArg2)
{
    Object_141065840 tLocal1;
    sub_0000000141065840(&tLocal1, (Object_141065840_1*)sub_000000014105C480(sub_0000000141078000(&pArg1->n48)));
    Object_141069210_1* pLocal2 = (Object_141069210_1*)sub_000000014105C480(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_0000000141069210((Object_141069210*)sub_000000014106ABB0(pLocal3, pArg2), pLocal2);
    sub_000000014107C490(&pArg1->n48);
    sub_0000000141068080((Object_1401766B0*)(&tLocal1));
}
