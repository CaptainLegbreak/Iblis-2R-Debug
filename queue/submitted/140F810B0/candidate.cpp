// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F810B0;
struct Object_140F810B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x40];
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
    char _unk0x51[0x57];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x57];
    unsigned char n100;                     // 0x100
    unsigned char n101;                     // 0x101
    unsigned char n102;                     // 0x102
    unsigned char n103;                     // 0x103
    char _unk0x104[0x4];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x2F];
    int n138;                               // 0x138
};

extern char g_0000000145D926D8[];   // 0x0000000145D926D8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140384050(void*, void*, void*);   // 0x0000000140384050
void* sub_00000001403FC160(void*, int);   // 0x00000001403FC160
void* sub_000000014040D760(void*, void*, void*);   // 0x000000014040D760

// 0x0000000140F810B0
void* sub_0000000140F810B0(Object_140F810B0* pArg1, void* pArg2, unsigned char nArg3, void* pArg4, void* pArg5, void* pArg6, int nArg7)
{
    sub_00000001403FC160(pArg1, 10);
    pArg1->p00 = g_0000000145D926D8;
    pArg1->p48 = pArg2;
    void* pLocal1 = &pArg1->n50;
    unsigned char nLocal2;
    sub_0000000140384050(pLocal1, pArg4, sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->nA8;
    unsigned char nLocal4;
    sub_0000000140384050(pLocal3, pArg5, sub_0000000140335370(&nLocal4));
    pArg1->n100 = nArg3;
    pArg1->n101 = 0;
    pArg1->n102 = 0;
    pArg1->n103 = 0;
    void* pLocal5 = &pArg1->n108;
    unsigned char nLocal6;
    sub_000000014040D760(pLocal5, pArg6, sub_0000000140335370(&nLocal6));
    pArg1->n138 = nArg7;
    return pArg1;
}
