// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDDC00;
struct Object_142DDDC00
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xB];
    unsigned char n54;                      // 0x54
    char _unk0x55[0x3];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x3];
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x3];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x3];
    unsigned char n64;                      // 0x64
    char _unk0x65[0x3];
    unsigned char n68;                      // 0x68
};

void* sub_00000001414BEE90(int*);   // 0x00000001414BEE90
void* sub_0000000142DD97A0(void*);   // 0x0000000142DD97A0
void* sub_0000000142DDCCF0(void*);   // 0x0000000142DDCCF0

// 0x0000000142DDDC00
void* sub_0000000142DDDC00(Object_142DDDC00* pArg1)
{
    sub_0000000142DDCCF0(pArg1);
    sub_0000000142DD97A0(&pArg1->n48);
    sub_00000001414BEE90((int*)(&pArg1->n54));
    sub_00000001414BEE90((int*)(&pArg1->n58));
    sub_00000001414BEE90((int*)(&pArg1->n5C));
    sub_00000001414BEE90((int*)(&pArg1->n60));
    sub_00000001414BEE90((int*)(&pArg1->n64));
    sub_00000001414BEE90((int*)(&pArg1->n68));
    return pArg1;
}
