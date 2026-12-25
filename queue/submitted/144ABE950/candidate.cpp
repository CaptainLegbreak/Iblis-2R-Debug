// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE950;
struct Object_144ABE950
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
};

void* sub_0000000144ABF5B0(void*);   // 0x0000000144ABF5B0

// 0x0000000144ABE950
void* sub_0000000144ABE950(Object_144ABE950* pArg1, int nArg2)
{
    sub_0000000144ABF5B0(&pArg1->n00);
    pArg1->n18 = nArg2;
    return pArg1;
}
