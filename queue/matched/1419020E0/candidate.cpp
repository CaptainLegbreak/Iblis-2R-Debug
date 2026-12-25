// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419020E0;
struct Object_1419020E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    void* p80;                              // 0x80
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};

// 0x00000001419020E0
void sub_00000001419020E0(Object_1419020E0* pArg1)
{
    pArg1->p80 = &pArg1->n00;
    pArg1->n88 = 16;
    pArg1->n8C = 0;
}
