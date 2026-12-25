// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DF690;
struct Object_1403DF690
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

// 0x00000001403DF690
void sub_00000001403DF690(Object_1403DF690* pArg1, int nArg2, void* pArg3)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = pArg3;
}
