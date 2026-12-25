// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145054860;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145054860
{
    void* p00;                              // 0x00
    char _unk0x08[0xB0];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x67];
    int n120;                               // 0x120
    char _unk0x124[0x4];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x27];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x27];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x2F];
    unsigned char n1A8;                     // 0x1A8
};

extern char g_000000014938DD20[];   // 0x000000014938DD20
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000145054860(Object_145054860*, void*, void*, void*, void*, int);   // 0x0000000145054860
void sub_0000000145056BA0(void*, void*, int);   // 0x0000000145056BA0
void* sub_0000000145057060(void*);   // 0x0000000145057060
void* sub_0000000145057420(void*);   // 0x0000000145057420
void sub_000000014506AFA0(void*, void*);   // 0x000000014506AFA0
void sub_000000014506C270(void*, void*);   // 0x000000014506C270
void* sub_00000001450A1490(void*, void*);   // 0x00000001450A1490
void* sub_00000001450A22B0(void*, void*);   // 0x00000001450A22B0
void* sub_00000001450C9040(void*, void*);   // 0x00000001450C9040

// 0x0000000145068B40
void* sub_0000000145068B40(Object_145054860* pArg1, void* pArg2, void* pArg3, Buffer* pArg4, int nArg5)
{
    Buffer tLocal1;
    void* pLocal2 = sub_0000000145057420(&tLocal1);
    Buffer tLocal3;
    void* pLocal4 = sub_0000000145057060(&tLocal3);
    sub_0000000145054860(pArg1, pArg2, pArg3, pLocal4, pLocal2, nArg5);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal1);
    pArg1->p00 = g_000000014938DD20;
    void* pLocal5 = &pArg1->n178;
    sub_00000001450C9040(pLocal5, pArg4);
    void* pLocal6 = &pArg1->n1A8;
    sub_00000001450C9040(pLocal6, pArg4);
    sub_0000000145056BA0(&pArg1->n1A8, &pArg1->nB8, pArg1->n120);
    void* pLocal7;
    sub_000000014506AFA0(&pArg1->n128, sub_00000001450A1490(&pLocal7, pArg1));
    void* pLocal8;
    sub_000000014506C270(&pArg1->n150, sub_00000001450A22B0(&pLocal8, pArg1));
    FreeBuffer(*pArg4);
    return pArg1;
}
