// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A9CF20;
struct Object_142C95B30;
struct Object_142C95B30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x5F];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x5F];
    float f120;                             // 0x120
    float f124;                             // 0x124
    float f128;                             // 0x128
    float f12C;                             // 0x12C
    float f130;                             // 0x130
    float f134;                             // 0x134
    float f138;                             // 0x138
    int n13C;                               // 0x13C
    char _unk0x140[0x4];
    float f144;                             // 0x144
    float f148;                             // 0x148
    float f14C;                             // 0x14C
    int n150;                               // 0x150
    int n154;                               // 0x154
    float f158;                             // 0x158
    int n15C;                               // 0x15C
    unsigned char n160;                     // 0x160
    char _unk0x161[0x27];
    int n188;                               // 0x188
    char _unk0x18C[0x4];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x2F];
    unsigned char n1C0;                     // 0x1C0
};

void* sub_0000000142A9C9A0(void*);   // 0x0000000142A9C9A0
void* sub_0000000142A9CF20(Object_142A9CF20*);   // 0x0000000142A9CF20
void* sub_0000000142A9CF50(void*);   // 0x0000000142A9CF50
void* sub_0000000142C91E90(void*);   // 0x0000000142C91E90

// 0x0000000142C95B30
void* sub_0000000142C95B30(Object_142C95B30* pArg1)
{
    sub_0000000142C91E90(&pArg1->n00);
    sub_0000000142C91E90(&pArg1->n60);
    sub_0000000142C91E90(&pArg1->nC0);
    pArg1->f120 = 0.0f;
    pArg1->f124 = 1.0f;
    pArg1->f128 = 0.0f;
    pArg1->f12C = 0.0f;
    pArg1->f130 = 0.0f;
    pArg1->f134 = 0.0f;
    pArg1->f138 = 1.0f;
    pArg1->n13C = 0;
    pArg1->f144 = 0.0f;
    pArg1->f148 = 0.0f;
    pArg1->f14C = 0.0f;
    pArg1->n150 = 0;
    pArg1->n154 = 0;
    pArg1->f158 = 1.0f;
    pArg1->n15C = 0;
    sub_0000000142A9C9A0(&pArg1->n160);
    pArg1->n188 = 0;
    sub_0000000142A9CF50(&pArg1->n190);
    sub_0000000142A9CF20((Object_142A9CF20*)(&pArg1->n1C0));
    return pArg1;
}
