// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580E490;
struct Object_14580E490_1;
struct Object_14580E490_2;
struct Object_14580E490_3;
struct Object_14580E490_4;
struct Object_14580E490_5;
struct Object_14580E490_6;
struct Object_14580E490_6
{
    char _unk0x00[0x198];
    unsigned char n198;                     // 0x198
};
struct Object_14580E490_5
{
    char _unk0x00[0x170];
    unsigned char n170;                     // 0x170
};
struct Object_14580E490_4
{
    char _unk0x00[0xC4];
    unsigned int nC4;                       // 0xC4
};
struct Object_14580E490_3
{
    char _unk0x00[0x158];
    unsigned char n158;                     // 0x158
};
struct Object_14580E490_2
{
    char _unk0x00[0x1C0];
    int n1C0;                               // 0x1C0
};
struct Object_14580E490_1
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
};
struct Object_14580E490
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    void* p40;                              // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
};

extern char g_00000001494B43A8[];   // 0x00000001494B43A8
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_00000001403D4050(void*, void*);   // 0x00000001403D4050
void* sub_0000000140824820(void*, void*, void*);   // 0x0000000140824820
void* sub_0000000141018620(void*, void*);   // 0x0000000141018620
void* sub_0000000143CCE0D0(void*, void*, void*);   // 0x0000000143CCE0D0
void* sub_00000001452F11E0(void*);   // 0x00000001452F11E0
void* sub_0000000145786640(void*);   // 0x0000000145786640

// 0x000000014580E490
void* sub_000000014580E490(Object_14580E490* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = g_00000001494B43A8;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    sub_00000001452F11E0(&pArg1->n20);
    sub_000000014033A4F0(&pArg1->n30);
    pArg1->n38 = 0;
    pArg1->p40 = ((Object_14580E490_1*)sub_0000000145786640(pArg5))->p168;
    pArg1->n48 = ((Object_14580E490_2*)sub_0000000145786640(pArg5))->n1C0;
    void* pLocal1 = &pArg1->n50;
    sub_0000000140344E70(pLocal1, &((Object_14580E490_3*)sub_0000000145786640(pArg5))->n158);
    void* pLocal2 = &pArg1->n58;
    int nLocal3 = 50;
    int nLocal4 = ((Object_14580E490_4*)sub_0000000145786640(pArg5))->nC4 / 100;
    void* pLocal5;
    sub_0000000140824820(pLocal2, sub_0000000143CCE0D0(&pLocal5, sub_0000000141018620(&nLocal4, &nLocal3), nullptr), nullptr);
    void* pLocal6 = &pArg1->n60;
    sub_00000001403D4050(pLocal6, &((Object_14580E490_5*)sub_0000000145786640(pArg5))->n170);
    void* pLocal7 = &pArg1->n88;
    sub_00000001403D4050(pLocal7, &((Object_14580E490_6*)sub_0000000145786640(pArg5))->n198);
    return pArg1;
}
