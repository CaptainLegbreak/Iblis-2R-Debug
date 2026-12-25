// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14088CEF0;
struct Object_1408C61C0;
struct Object_1408C61C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x5D0];
    int n5D8;                               // 0x5D8
    int n5DC;                               // 0x5DC
    int n5E0;                               // 0x5E0
    int n5E4;                               // 0x5E4
    int n5E8;                               // 0x5E8
    int n5EC;                               // 0x5EC
    int n5F0;                               // 0x5F0
    float f5F4;                             // 0x5F4
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0x27];
    int n620;                               // 0x620
    char _unk0x624[0x4];
    unsigned char n628;                     // 0x628
    char _unk0x629[0xF];
    unsigned char n638;                     // 0x638
};

extern char g_0000000145CAEEB0[];   // 0x0000000145CAEEB0
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014041C410(void*);   // 0x000000014041C410
void* sub_000000014088CEF0(Object_14088CEF0*, void*, void*);   // 0x000000014088CEF0

// 0x00000001408C61C0
void* sub_00000001408C61C0(Object_1408C61C0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014088CEF0((Object_14088CEF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CAEEB0;
    pArg1->n5D8 = 0;
    pArg1->n5DC = 0;
    pArg1->n5E0 = 0;
    pArg1->n5E4 = 0;
    pArg1->n5E8 = 0;
    pArg1->n5EC = 0;
    pArg1->n5F0 = 0;
    pArg1->f5F4 = 1.0f;
    InlineString16(&pArg1->n5F8);
    pArg1->n620 = 0;
    sub_000000014041C410(&pArg1->n628);
    pArg1->n638 = 0;
    return pArg1;
}
