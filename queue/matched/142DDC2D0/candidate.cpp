// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDC2D0;
struct Object_142DDC2D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
};

void* sub_0000000141ECB100(void*);   // 0x0000000141ECB100
// iblis: differs its result is used here
void* sub_000000014232E380(void*);   // 0x000000014232E380

// 0x0000000142DDC2D0
void* sub_0000000142DDC2D0(Object_142DDC2D0* pArg1)
{
    sub_000000014232E380(&pArg1->n00);
    pArg1->n10 = 0;
    sub_000000014232E380(&pArg1->n18);
    sub_0000000141ECB100(&pArg1->n28);
    return pArg1;
}
