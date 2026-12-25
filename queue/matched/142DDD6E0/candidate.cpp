// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDD6E0;
struct Object_142DDD6E0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xB];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x3];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3];
    unsigned char n54;                      // 0x54
};

void* sub_00000001414BEE90(void*);   // 0x00000001414BEE90
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141A43A30(void*);   // 0x0000000141A43A30
void* sub_0000000142DDCCF0(void*);   // 0x0000000142DDCCF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142DDD6E0
void* sub_0000000142DDD6E0(Object_142DDD6E0* pArg1)
{
    sub_0000000142DDCCF0(pArg1);
    sub_0000000141A43A30(&pArg1->n40);
    sub_00000001414BEE90(&pArg1->n4C);
    sub_00000001414BEE90(&pArg1->n50);
    sub_00000001414BEE90(&pArg1->n54);
    return pArg1;
}
