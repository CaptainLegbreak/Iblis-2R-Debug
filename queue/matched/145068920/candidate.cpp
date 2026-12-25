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
    char _unk0x179[0x27];
    unsigned char n1A0;                     // 0x1A0
};

extern char g_000000014938DD00[];   // 0x000000014938DD00
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000145054860(Object_145054860*, void*, void*, void*, void*, int);   // 0x0000000145054860
void sub_0000000145056B80(void*, void*, int);   // 0x0000000145056B80
void* sub_0000000145056CA0(void*);   // 0x0000000145056CA0
void sub_000000014506C940(void*, void*);   // 0x000000014506C940
void sub_000000014506DF70(void*, void*);   // 0x000000014506DF70
void* sub_000000014508A070(void*);   // 0x000000014508A070
void* sub_00000001450A2D10(void*, void*);   // 0x00000001450A2D10
void* sub_00000001450A4660(void*, void*);   // 0x00000001450A4660

// 0x0000000145068920
void* sub_0000000145068920(Object_145054860* pArg1, void* pArg2, void* pArg3, Buffer* pArg4, int nArg5)
{
    Buffer tLocal1;
    void* pLocal2 = sub_000000014508A070(&tLocal1);
    Buffer tLocal3;
    void* pLocal4 = sub_0000000145056CA0(&tLocal3);
    sub_0000000145054860(pArg1, pArg2, pArg3, pLocal4, pLocal2, nArg5);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal1);
    pArg1->p00 = g_000000014938DD00;
    void* pLocal5 = &pArg1->n178;
    D2Value1414FAA90Strc(pLocal5, pArg4);
    void* pLocal6 = &pArg1->n1A0;
    D2Value1414FAA90Strc(pLocal6, pArg4);
    sub_0000000145056B80(&pArg1->n1A0, &pArg1->nB8, pArg1->n120);
    void* pLocal7;
    sub_000000014506C940(&pArg1->n128, sub_00000001450A2D10(&pLocal7, pArg1));
    void* pLocal8;
    sub_000000014506DF70(&pArg1->n150, sub_00000001450A4660(&pLocal8, pArg1));
    FreeBuffer(*pArg4);
    return pArg1;
}
