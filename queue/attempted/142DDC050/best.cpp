// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDC050;
struct Object_142DDC050
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
};

void* sub_00000001403839B0(void*);   // 0x00000001403839B0
void* sub_0000000142DD9340(void*);   // 0x0000000142DD9340
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142DDD460(void*);   // 0x0000000142DDD460

// 0x0000000142DDC050
void* sub_0000000142DDC050(Object_142DDC050* pArg1)
{
    pArg1->n00 = 0;
    sub_00000001403839B0(&pArg1->n04);
    sub_0000000142DDD460(&pArg1->n10);
    pArg1->n28 = 0;
    sub_0000000142DD9340(&pArg1->n30);
    return pArg1;
}
