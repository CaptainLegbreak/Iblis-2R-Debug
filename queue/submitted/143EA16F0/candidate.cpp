// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EA16F0;
struct Object_143EA16F0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void sub_0000000143EA0570(void*, void*);   // 0x0000000143EA0570

// 0x0000000143EA16F0
unsigned char sub_0000000143EA16F0(Object_143EA16F0* pArg1, unsigned char nArg2)
{
    Object_143EA16F0* pLocal1 = pArg1;
    sub_0000000143EA0570(pLocal1, &pArg1->n40);
    return 1;
}
