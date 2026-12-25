// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437326A0;
struct Object_1437326A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10880];
    unsigned char n10888;                   // 0x10888
    char _unk0x10889[0x3];
    int n1088C;                             // 0x1088C
    int n10890;                             // 0x10890
    char _unk0x10894[0x2];
    unsigned char n10896;                   // 0x10896
    char _unk0x10897[0x1];
    unsigned char n10898;                   // 0x10898
    char _unk0x10899[0x17];
    unsigned char n108B0;                   // 0x108B0
    char _unk0x108B1[0x7];
    unsigned char n108B8;                   // 0x108B8
    unsigned char n108B9;                   // 0x108B9
    char _unk0x108BA[0x2];
    int n108BC;                             // 0x108BC
    void* ap108C0[1];                       // 0x108C0
    char _unk0x108C8[0x8];
    void* p108D0;                           // 0x108D0
    unsigned char n108D8;                   // 0x108D8
};

extern char g_000000014826A278[];   // 0x000000014826A278
void sub_0000000143701330(void*, void*, void*, void*);   // 0x0000000143701330
bool sub_000000014372F940(void**);   // 0x000000014372F940
void sub_000000014372FEC0(void*, int);   // 0x000000014372FEC0
void* sub_0000000143734030(void*);   // 0x0000000143734030

// 0x00000001437326A0
void* sub_00000001437326A0(Object_1437326A0* pArg1)
{
    sub_0000000143734030(pArg1);
    pArg1->p00 = g_000000014826A278;
    pArg1->n10888 = 0;
    pArg1->n1088C = -1;
    pArg1->n10890 = -1;
    pArg1->n10896 = 0;
    pArg1->n108B8 = 0;
    pArg1->n108B9 = 0;
    pArg1->n108BC = 0;
    pArg1->p108D0 = nullptr;
    sub_0000000143701330(pArg1, (void*)"SocketComm", (void*)"core", nullptr);
    pArg1->n10898 = 0;
    sub_000000014372F940((void**)(&pArg1->n108B0));
    sub_000000014372FEC0(&pArg1->ap108C0[0], 0);
    sub_000000014372FEC0(&pArg1->ap108C0[1], 0);
    sub_000000014372F940((void**)(&pArg1->n108D8));
    return pArg1;
}
