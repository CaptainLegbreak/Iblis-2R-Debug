// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EF1A90;
struct Object_143EF1A90
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x7];
    void* p560;                             // 0x560
};

// 0x0000000143EF1A90
void sub_0000000143EF1A90(Object_143EF1A90* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->p560 = pArg2;
    pArg1->n558 = nArg3;
}
