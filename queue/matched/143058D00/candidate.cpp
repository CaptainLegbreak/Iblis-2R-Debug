// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143058D00;
struct Object_143058D00
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

// 0x0000000143058D00
void* sub_0000000143058D00(Object_143058D00* pArg1, int nArg2, unsigned char nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = nullptr;
    pArg1->n10 = nArg3 ? 1 : 0;
    return pArg1;
}
