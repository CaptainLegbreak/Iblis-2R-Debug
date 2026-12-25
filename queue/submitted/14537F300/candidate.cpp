// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14537F300)(void*, void*);
struct Object_14537F300;
struct Object_14537F300_1;
struct Object_14537F300_2;
struct Object_14537F300_2
{
    void* _unk0x00[6];
};
struct Object_14537F300_1
{
    void* p00;                              // 0x00
    Object_14537F300** p08;                 // 0x08
};
struct Object_14537F300
{
    char _unk0x00[0x10];
    Fn_14537F300 p10;                       // 0x10
};

void* sub_00000001451B5580(void*, void*, void*, void*);   // 0x00000001451B5580
void sub_00000001451B60F0(void*);   // 0x00000001451B60F0

// 0x000000014537F300
void sub_000000014537F300(Object_14537F300_1* pArg1, void* pArg2, void* pArg3)
{
    Object_14537F300** pLocal1 = pArg1->p08;
    Fn_14537F300 pLocal2 = (*pArg1->p08)->p10;
    Object_14537F300_2 tLocal3;
    sub_00000001451B5580(&tLocal3, pArg2, pArg1->p00, pArg3);
    pLocal2(pLocal1, &tLocal3);
    sub_00000001451B60F0(&tLocal3);
}
