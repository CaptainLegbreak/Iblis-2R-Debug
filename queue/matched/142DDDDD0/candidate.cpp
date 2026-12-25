// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDDDD0;
struct Object_142DDDDD0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3];
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x3];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x3];
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x3];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x3];
    unsigned char n64;                      // 0x64
    char _unk0x65[0x3];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x3];
    unsigned char n6C;                      // 0x6C
};

void* sub_00000001414BEE90(int*);   // 0x00000001414BEE90
void* sub_0000000142DDCCF0(void*);   // 0x0000000142DDCCF0

// 0x0000000142DDDDD0
void* sub_0000000142DDDDD0(Object_142DDDDD0* pArg1)
{
    sub_0000000142DDCCF0(pArg1);
    sub_00000001414BEE90((int*)(&pArg1->n40));
    sub_00000001414BEE90((int*)(&pArg1->n44));
    sub_00000001414BEE90((int*)(&pArg1->n48));
    sub_00000001414BEE90((int*)(&pArg1->n4C));
    sub_00000001414BEE90((int*)(&pArg1->n50));
    sub_00000001414BEE90((int*)(&pArg1->n58));
    sub_00000001414BEE90((int*)(&pArg1->n5C));
    sub_00000001414BEE90((int*)(&pArg1->n60));
    sub_00000001414BEE90((int*)(&pArg1->n64));
    sub_00000001414BEE90((int*)(&pArg1->n68));
    sub_00000001414BEE90((int*)(&pArg1->n6C));
    return pArg1;
}
