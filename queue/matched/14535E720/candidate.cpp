// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535E720;
struct Object_14535E720
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                      // 0x90
};

void* sub_0000000145360240(void*, void*, void*, void*, void*);   // 0x0000000145360240
void* sub_00000001453613B0(void*);   // 0x00000001453613B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145361430(void*);   // 0x0000000145361430
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145361460(void*);   // 0x0000000145361460
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001453614F0(void*);   // 0x00000001453614F0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014535E720
void* sub_000000014535E720(Object_14535E720* pArg1, void* pArg2)
{
    sub_0000000145360240(pArg2, sub_00000001453613B0(&pArg1->n90), sub_00000001453614F0(&pArg1->n90), sub_0000000145361460(&pArg1->n68), sub_0000000145361430(&pArg1->n68));
    return pArg2;
}
