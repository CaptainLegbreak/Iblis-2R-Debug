// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452DE430;
struct Object_1452DE430_1;
struct Object_1452DE430_1
{
    char _unk0x00[0x60];
};
struct Object_1452DE430
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_00000001452D66B0(void*, void*, void*);   // 0x00000001452D66B0
void* sub_00000001452DA9B0(void*, void*, void*, int, int);   // 0x00000001452DA9B0
void sub_00000001452DB8B0(void*);   // 0x00000001452DB8B0
void* sub_00000001452E5AE0(void*);   // 0x00000001452E5AE0

// 0x00000001452DE430
void sub_00000001452DE430(Object_1452DE430* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    void* pLocal1 = &pArg1->n10;
    Object_1452DE430_1 tLocal2;
    void* pLocal3 = sub_00000001452DA9B0(&tLocal2, pArg2, pArg3, nArg4, nArg5);
    void* pLocal4 = sub_00000001452E5AE0(&pArg1->n10);
    sub_00000001452D66B0(pLocal1, pLocal4, pLocal3);
    sub_00000001452DB8B0(&tLocal2);
}
