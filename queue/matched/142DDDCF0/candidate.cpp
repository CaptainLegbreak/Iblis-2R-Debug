// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDDCF0;
struct Object_142DDDCF0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x3];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3];
    unsigned char n54;                      // 0x54
    char _unk0x55[0x3];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x3];
    unsigned char n5C;                      // 0x5C
};

void* sub_00000001414BEE90(int*);   // 0x00000001414BEE90
void* sub_0000000142DDCCF0(void*);   // 0x0000000142DDCCF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142DDDCF0
void* sub_0000000142DDDCF0(Object_142DDDCF0* pArg1)
{
    sub_0000000142DDCCF0(pArg1);
    sub_00000001414BEE90((int*)(&pArg1->n48));
    sub_00000001414BEE90((int*)(&pArg1->n4C));
    sub_00000001414BEE90((int*)(&pArg1->n50));
    sub_00000001414BEE90((int*)(&pArg1->n54));
    sub_00000001414BEE90((int*)(&pArg1->n58));
    sub_00000001414BEE90((int*)(&pArg1->n5C));
    return pArg1;
}
