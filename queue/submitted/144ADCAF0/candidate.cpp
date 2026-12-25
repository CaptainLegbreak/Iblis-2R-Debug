// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ADCAF0;
struct Object_144ADCAF0
{
    char _unk0x00[0x4C];
    unsigned char n4C;                      // 0x4C
};

void sub_0000000144ADCA70(void*);   // 0x0000000144ADCA70

// 0x0000000144ADCAF0
void sub_0000000144ADCAF0(Object_144ADCAF0* pArg1, unsigned char nArg2)
{
    sub_0000000144ADCA70(pArg1);
    pArg1->n4C = nArg2;
}
