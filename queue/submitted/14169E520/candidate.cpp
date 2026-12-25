// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14169E520;
struct Object_14169E520
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    void* p48;                              // 0x48
    int n50;                                // 0x50
    int n54;                                // 0x54
    unsigned char n58;                      // 0x58
    char _unk0x59[0x307];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x57];
    void* p3B8;                             // 0x3B8
    void* p3C0;                             // 0x3C0
};

extern char g_0000000145FC1E60[];   // 0x0000000145FC1E60
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140384050(void*, void*, void*);   // 0x0000000140384050
void* sub_00000001403FC160(void*, int);   // 0x00000001403FC160
void* sub_000000014169E410(void*, void*, void*);   // 0x000000014169E410

// 0x000000014169E520
void* sub_000000014169E520(Object_14169E520* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    sub_00000001403FC160(pArg1, 16);
    pArg1->p00 = g_0000000145FC1E60;
    pArg1->n40 = nArg2;
    pArg1->p48 = pArg3;
    pArg1->n50 = nArg4;
    pArg1->n54 = nArg5;
    void* pLocal1 = &pArg1->n58;
    unsigned char nLocal2;
    sub_000000014169E410(pLocal1, pArg6, sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->n360;
    unsigned char nLocal4;
    sub_0000000140384050(pLocal3, pArg7, sub_0000000140335370(&nLocal4));
    pArg1->p3B8 = pArg8;
    pArg1->p3C0 = pArg9;
    return pArg1;
}
