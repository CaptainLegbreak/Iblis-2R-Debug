// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DF6A0;
struct Object_1432DF6A0_1;
struct Object_1432E9F40;
struct Object_1432DF6A0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_1432DF6A0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
};

int sub_00000001430C3A80(int);   // 0x00000001430C3A80
int sub_00000001430C3AB0(int, int);   // 0x00000001430C3AB0
int sub_00000001432E9F40(Object_1432E9F40*);   // 0x00000001432E9F40

// 0x00000001432DF6A0
void* sub_00000001432DF6A0(void* pArg1, Object_1432DF6A0_1* pArg2, Object_1432DF6A0* pArg3)
{
    Object_1432DF6A0* pLocal1 = pArg3;
    pArg2->p00 = &pLocal1->n40;
    pArg2->p08 = &pLocal1->n60;
    pArg2->p10 = sub_00000001430C3A80(sub_00000001430C3AB0(sub_00000001432E9F40((Object_1432E9F40*)(&pLocal1->n50)), 1)) ? &pLocal1->n80 : nullptr;
    pArg2->p18 = sub_00000001430C3A80(sub_00000001430C3AB0(sub_00000001432E9F40((Object_1432E9F40*)(&pLocal1->n50)), 2)) ? &pLocal1->n90 : nullptr;
    return pArg2;
}
