// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD4190;
struct Object_143DD4190
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    int nF8;                                // 0xF8
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001408FC0C0(void*, void*, void*);   // 0x00000001408FC0C0
void* sub_0000000143DD3FB0(void*, void*);   // 0x0000000143DD3FB0
void* sub_0000000143DD3FF0(void*, void*);   // 0x0000000143DD3FF0

// 0x0000000143DD4190
void* sub_0000000143DD4190(Object_143DD4190* pArg1)
{
    Object_143DD4190* pLocal1 = pArg1;
    unsigned char nLocal2;
    sub_00000001408FC0C0(pLocal1, gszEmptyAssertText, sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->n58;
    sub_0000000143DD3FF0(pLocal3, nullptr);
    void* pLocal4 = &pArg1->n80;
    sub_0000000143DD3FB0(pLocal4, nullptr);
    void* pLocal5 = &pArg1->nA8;
    sub_0000000143DD3FB0(pLocal5, nullptr);
    void* pLocal6 = &pArg1->nD0;
    sub_0000000143DD3FB0(pLocal6, nullptr);
    pArg1->nF8 = 0;
    return pArg1;
}
