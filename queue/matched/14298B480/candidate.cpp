// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298B480;
struct Object_14298B480
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
};

void sub_000000014298B400(void*);   // 0x000000014298B400
void sub_000000014298B440(void*);   // 0x000000014298B440

// 0x000000014298B480
void sub_000000014298B480(Object_14298B480* pArg1)
{
    sub_000000014298B440(&pArg1->n70);
    sub_000000014298B400(&pArg1->n60);
}
