// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x4F];
    int n1B8;                               // 0x1B8
    char _unk0x1BC[0x4];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x4F];
    int n210;                               // 0x210
    float f214;                             // 0x214
    float f218;                             // 0x218
    float f21C;                             // 0x21C
    float f220;                             // 0x220
    int n224;                               // 0x224
    int n228;                               // 0x228
    int n22C;                               // 0x22C
    int n230;                               // 0x230
    int n234;                               // 0x234
    int n238;                               // 0x238
    int n23C;                               // 0x23C
    unsigned char n240;                     // 0x240
    char _unk0x241[0x7];
    unsigned char n248;                     // 0x248
    char _unk0x249[0xF];
    void* p258;                             // 0x258
    void* p260;                             // 0x260
    void* p268;                             // 0x268
    int n270;                               // 0x270
    int n274;                               // 0x274
    int n278;                               // 0x278
    int n27C;                               // 0x27C
};

extern char g_00000001489C6E60[];   // 0x00000001489C6E60
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014041C410(void*);   // 0x000000014041C410
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000143F4D6A0
void* sub_0000000143F4D6A0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C6E60;
    InlineString16(&pArg1->n168);
    pArg1->n1B8 = 0;
    InlineString16(&pArg1->n1C0);
    pArg1->n210 = 0;
    pArg1->f214 = 0.0f;
    pArg1->f218 = 0.0f;
    pArg1->f21C = 0.0f;
    pArg1->f220 = 1.0f;
    pArg1->n224 = 0;
    pArg1->n228 = 0;
    pArg1->n22C = 0;
    pArg1->n230 = 0;
    pArg1->n234 = 0;
    pArg1->n238 = 0;
    pArg1->n23C = 0;
    pArg1->n240 = 0;
    sub_000000014041C410(&pArg1->n248);
    pArg1->p258 = nullptr;
    pArg1->p260 = nullptr;
    pArg1->p268 = nullptr;
    pArg1->n270 = 0;
    pArg1->n274 = 0;
    pArg1->n278 = 0;
    pArg1->n27C = 0;
    return pArg1;
}
