// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439BB130;
struct Object_1439BB130_1;
struct Object_1439BB130_1
{
    char _unk0x00[0x7DFDC];
    int n7DFDC;                             // 0x7DFDC
    char _unk0x7DFE0[0x8];
    unsigned char n7DFE8;                   // 0x7DFE8
};
struct Object_1439BB130
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001439BA750(void*, void*);   // 0x00000001439BA750
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001439BB130
bool sub_00000001439BB130(Object_1439BB130_1* pArg1, Object_1439BB130* pArg2)
{
    void* pLocal1;
    return pArg2->n08 >= pArg1->n7DFDC && (pLocal1 = &pArg1->n7DFE8, sub_00000001439BA750(pLocal1, sub_000000014033DC20(&pArg2->n10)));
}
