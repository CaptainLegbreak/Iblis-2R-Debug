// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141549DD0;
struct Object_141549DD0_1;
struct Object_141549DD0_1
{
    char _unk0x00[0x30];
};
struct Object_141549DD0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    char _unk0x08[0x8];
    Object_141549DD0_1 t10;                 // 0x10
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    int n50;                                // 0x50
    char _unk0x54[0x4];
    void* p58;                              // 0x58
    int n60;                                // 0x60
    int n64;                                // 0x64
    unsigned char n68;                      // 0x68
    char _unk0x69[0x3];
    float f6C;                              // 0x6C
    float f70;                              // 0x70
    unsigned char n74;                      // 0x74
};

extern Object_141549DD0_1 g_000000014826EEE0;   // 0x000000014826EEE0

// 0x0000000141549DD0
void* sub_0000000141549DD0(Object_141549DD0* pArg1)
{
    pArg1->f00 = 0.016666668f;
    pArg1->f04 = 1.0f;
    pArg1->t10 = g_000000014826EEE0;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->n50 = 0;
    pArg1->p58 = nullptr;
    pArg1->n60 = 0;
    pArg1->n64 = 0;
    pArg1->n68 = 0;
    pArg1->f6C = -1.0f;
    pArg1->f70 = -1.0f;
    pArg1->n74 = 0;
    return pArg1;
}
