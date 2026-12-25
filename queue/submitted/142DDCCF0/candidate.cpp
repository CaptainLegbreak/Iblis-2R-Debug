// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDCCF0;
struct Object_142DDCCF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    float f20;                              // 0x20
    unsigned char n24;                      // 0x24
    char _unk0x25[0x1];
    unsigned char n26;                      // 0x26
    char _unk0x27[0x1];
    int n28;                                // 0x28
    float f2C;                              // 0x2C
};

void* sub_00000001414BEE90(int*);   // 0x00000001414BEE90
void* sub_0000000142DD5580(void*);   // 0x0000000142DD5580
void* sub_0000000142DDCF80(void*);   // 0x0000000142DDCF80

// 0x0000000142DDCCF0
void* sub_0000000142DDCCF0(Object_142DDCCF0* pArg1)
{
    sub_00000001414BEE90((int*)(&pArg1->n00));
    sub_00000001414BEE90((int*)(&pArg1->n04));
    sub_00000001414BEE90((int*)(&pArg1->n08));
    sub_0000000142DD5580(&pArg1->n10);
    pArg1->f20 = 0.0f;
    sub_0000000142DDCF80(&pArg1->n24);
    pArg1->n26 = 0;
    pArg1->n28 = 0;
    pArg1->f2C = 0.0f;
    return pArg1;
}
