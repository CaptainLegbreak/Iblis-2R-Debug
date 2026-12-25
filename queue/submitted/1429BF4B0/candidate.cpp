// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429BF4B0;
struct Object_1429BF4B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1B];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x7];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x7];
    unsigned char n2C;                      // 0x2C
};

float sub_000000014087AE00(void*);   // 0x000000014087AE00
void sub_00000001429C2B10(void*);   // 0x00000001429C2B10
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429BF4B0
void* sub_00000001429BF4B0(Object_1429BF4B0* pArg1)
{
    sub_000000014087AE00(&pArg1->n1C);
    sub_000000014087AE00(&pArg1->n24);
    sub_000000014087AE00(&pArg1->n2C);
    pArg1->n00 = 0;
    sub_00000001429C2B10(pArg1);
    return pArg1;
}
