// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_14038FF10
{
    void* p00;                              // 0x00
    char _unk0x08[0x188];
    unsigned char n190;                     // 0x190
};

extern char g_0000000145FB3928[];   // 0x0000000145FB3928
void sub_0000000140356920(void*);   // 0x0000000140356920
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513140(void*);   // 0x0000000140513140
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0

// 0x0000000141630600
float sub_0000000141630600(Object_14038FF10* pArg1)
{
    pArg1->p00 = g_0000000145FB3928;
    if (sub_000000014038FF10(pArg1))
        sub_0000000140513140(sub_0000000140512880());
    sub_0000000140356920(&pArg1->n190);
    return sub_00000001415B5CC0(pArg1);
}
