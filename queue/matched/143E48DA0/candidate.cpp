// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E47BD0;
struct Object_143E48DA0;
struct Object_143E48DA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x9F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x3];
    float fE4;                              // 0xE4
};

void* sub_00000001404EDCB0(void*);   // 0x00000001404EDCB0
void* sub_0000000143E47BD0(Object_143E47BD0*);   // 0x0000000143E47BD0

// 0x0000000143E48DA0
void* sub_0000000143E48DA0(Object_143E48DA0* pArg1)
{
    sub_00000001404EDCB0(&pArg1->n00);
    pArg1->p08 = (void*)5;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    sub_00000001404EDCB0(&pArg1->n20);
    sub_00000001404EDCB0(&pArg1->n28);
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    sub_0000000143E47BD0((Object_143E47BD0*)(&pArg1->n40));
    pArg1->nE0 = 0;
    pArg1->fE4 = 0.0f;
    return pArg1;
}
