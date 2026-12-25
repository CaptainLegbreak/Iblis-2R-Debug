// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_143DDE160;
struct Object_143DDE160
{
    char _unk0x00[0xA0];
    int nA0;                                // 0xA0
    char _unk0xA4[0x4];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x2F];
    short nD8;                              // 0xD8
    char _unk0xDA[0x6];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x27];
    int n108;                               // 0x108
    char _unk0x10C[0x4];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x27];
    unsigned char n138;                     // 0x138
    unsigned char n139;                     // 0x139
    char _unk0x13A[0x2];
    int n13C;                               // 0x13C
};

extern char g_0000000148781613[];   // 0x0000000148781613
extern char g_000000014878161A[];   // 0x000000014878161A
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_0000000143D13410(void*, void*);   // 0x0000000143D13410

// 0x0000000143DDE160
void sub_0000000143DDE160(Object_143DDE160* pArg1)
{
    pArg1->nA0 = 0;
    sub_0000000143D13410(&pArg1->nA8, g_0000000148781613);
    pArg1->nD8 = 0;
    sub_00000001403965F0(&pArg1->nE0);
    pArg1->n108 = 0;
    sub_0000000140387B90((LootFilterString*)(&pArg1->n110), g_000000014878161A);
    pArg1->n138 = 0;
    pArg1->n139 = 0;
    pArg1->n13C = 0;
}
