// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435875F0;
struct Object_1435875F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    int n80;                                // 0x80
    int n84;                                // 0x84
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
};

void* sub_0000000143537330();   // 0x0000000143537330
void* IntSettings(void*, void*);   // 0x0000000143541EC0
void* sub_000000014358BD30(void*, void*);   // 0x000000014358BD30

// 0x00000001435875F0
void* sub_00000001435875F0(Object_1435875F0* pArg1)
{
    IntSettings(&pArg1->n00, sub_0000000143537330());
    IntSettings(&pArg1->n20, sub_0000000143537330());
    IntSettings(&pArg1->n40, sub_0000000143537330());
    IntSettings(&pArg1->n60, sub_0000000143537330());
    pArg1->n80 = 0;
    pArg1->n84 = 5;
    pArg1->n88 = 0;
    sub_000000014358BD30(&pArg1->n90, sub_0000000143537330());
    return pArg1;
}
