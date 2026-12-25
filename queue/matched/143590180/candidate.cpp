// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143590180;
struct Object_143590180
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    unsigned char n81;                      // 0x81
    char _unk0x82[0x26];
    void* pA8;                              // 0xA8
};

void sub_000000014358FEA0(void*);   // 0x000000014358FEA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143590180
void sub_0000000143590180(Object_143590180* pArg1, unsigned char nArg2)
{
    pArg1->pA8 = nullptr;
    pArg1->n80 = 0;
    pArg1->n81 = nArg2;
    sub_000000014358FEA0(pArg1);
}
