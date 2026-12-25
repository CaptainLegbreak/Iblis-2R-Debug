// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415FF140;
struct Object_1415FF140
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x27];
    void* p580;                             // 0x580
    unsigned char n588;                     // 0x588
    char _unk0x589[0x7];
    unsigned char n590;                     // 0x590
    char _unk0x591[0x11F];
    int n6B0;                               // 0x6B0
    unsigned char n6B4;                     // 0x6B4
    unsigned char n6B5;                     // 0x6B5
    char _unk0x6B6[0x2];
    int n6B8;                               // 0x6B8
    int n6BC;                               // 0x6BC
    int n6C0;                               // 0x6C0
    int n6C4;                               // 0x6C4
};

extern char g_0000000145FA9410[];   // 0x0000000145FA9410
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_00000001415E6490(void*, void*, void*);   // 0x00000001415E6490

// 0x00000001415FF140
void* sub_00000001415FF140(Object_1415FF140* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415E6490(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA9410;
    InlineString16(&pArg1->n558);
    pArg1->p580 = nullptr;
    pArg1->n588 = 0;
    sub_0000000140385CB0(&pArg1->n590);
    pArg1->n6B0 = 0;
    pArg1->n6B4 = 1;
    pArg1->n6B5 = 0;
    pArg1->n6B8 = 0x7FFFFFFF;
    pArg1->n6BC = 0;
    pArg1->n6C0 = 0x7FFFFFFF;
    pArg1->n6C4 = 0;
    return pArg1;
}
