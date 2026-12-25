// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C00150;
struct Object_143C00150
{
    char _unk0x00[0x6F];
    unsigned char n6F;                      // 0x6F
};

void sub_0000000143BFFE10(void*);   // 0x0000000143BFFE10

// 0x0000000143C00150
void sub_0000000143C00150(Object_143C00150* pArg1, unsigned char nArg2)
{
    sub_0000000143BFFE10(pArg1);
    pArg1->n6F = nArg2;
}
