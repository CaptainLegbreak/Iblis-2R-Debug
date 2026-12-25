// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452DF8E0;
struct Object_1452DF8E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x38];
    void* p40;                              // 0x40
    char _unk0x48[0x8];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
};

void sub_00000001403965F0(void*);   // 0x00000001403965F0

// 0x00000001452DF8E0
void sub_00000001452DF8E0(Object_1452DF8E0* pArg1)
{
    sub_00000001403965F0(&pArg1->n58);
    pArg1->n80 = 0;
    pArg1->n04 = 0;
    pArg1->n50 = 0;
    pArg1->n00 = 0;
    pArg1->p40 = nullptr;
}
