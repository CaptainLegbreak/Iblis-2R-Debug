// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D57B0;
struct Object_1429D57B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    float f10;                              // 0x10
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    void* p48;                              // 0x48
    char _unk0x50[0xE];
    unsigned char n5E;                      // 0x5E
    char _unk0x5F[0x5];
    float f64;                              // 0x64
    float f68;                              // 0x68
    int n6C;                                // 0x6C
};

void sub_00000001429C6740(void*);   // 0x00000001429C6740
void sub_00000001429C6860(void*);   // 0x00000001429C6860
void sub_00000001429F17D0(void*);   // 0x00000001429F17D0

// 0x00000001429D57B0
void sub_00000001429D57B0(Object_1429D57B0* pArg1)
{
    pArg1->f14 = 0.0f;
    pArg1->f10 = 0.0f;
    sub_00000001429F17D0(&pArg1->n28);
    sub_00000001429C6860(&pArg1->n00);
    sub_00000001429C6740(&pArg1->n18);
    pArg1->p38 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->n5E = 1;
    pArg1->f68 = 0.0f;
    pArg1->f64 = 0.0f;
    pArg1->n6C = 0;
}
