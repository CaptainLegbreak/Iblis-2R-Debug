// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C2A60;
struct Object_1403C2A60
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

// 0x00000001403C2A60
void sub_00000001403C2A60(Object_1403C2A60* pArg1, int nArg2)
{
    pArg1->n10 = nArg2;
    if (!pArg1->p08)
        pArg1->n10 |= 1;
}
