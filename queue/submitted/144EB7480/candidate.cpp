// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144EB7480;
struct Object_144EB7480
{
    char _unk0x00[0x43];
    unsigned char n43;                      // 0x43
};

void sub_0000000144EB7760(void*);   // 0x0000000144EB7760

// 0x0000000144EB7480
void sub_0000000144EB7480(Object_144EB7480* pArg1, unsigned char nArg2)
{
    sub_0000000144EB7760(pArg1);
    pArg1->n43 = nArg2;
}
