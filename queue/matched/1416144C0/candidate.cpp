// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416144C0;
struct Object_1416144C0_1;
struct Object_1416144C0_1
{
    char _unk0x00[0x258];
};
struct Object_1416144C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x3];
    int n55C;                               // 0x55C
    int n560;                               // 0x560
    char _unk0x564[0x4];
    void* p568;                             // 0x568
    unsigned char n570;                     // 0x570
    char _unk0x571[0x27];
    void* p598;                             // 0x598
    void* p5A0;                             // 0x5A0
    Object_1416144C0_1 t5A8;                // 0x5A8
    unsigned char n800;                     // 0x800
    char _unk0x801[0x27];
    unsigned char n828;                     // 0x828
};

extern char g_0000000145FAB248[];   // 0x0000000145FAB248
extern Object_1416144C0_1 g_000000014ABD0140;   // 0x000000014ABD0140
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001415E6490(void*, void*, void*);   // 0x00000001415E6490

// 0x00000001416144C0
void* sub_00000001416144C0(Object_1416144C0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415E6490(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FAB248;
    pArg1->n558 = 1;
    pArg1->n55C = 0;
    pArg1->n560 = 0;
    pArg1->p568 = nullptr;
    InlineString16(&pArg1->n570);
    pArg1->p598 = nullptr;
    pArg1->p5A0 = nullptr;
    pArg1->t5A8 = g_000000014ABD0140;
    InlineString16(&pArg1->n800);
    pArg1->n828 = 1;
    return pArg1;
}
