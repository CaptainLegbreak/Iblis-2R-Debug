// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143204A60;
struct Object_143204A60
{
    char _unk0x00[0x100];
    void* p100;                             // 0x100
    void* p108;                             // 0x108
    int n110;                               // 0x110
    int n114;                               // 0x114
};

// 0x0000000143204A60
void sub_0000000143204A60(Object_143204A60* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    pArg1->p100 = pArg2;
    pArg1->p108 = pArg3;
    pArg1->n110 = nArg4;
    pArg1->n114 = 0;
}
