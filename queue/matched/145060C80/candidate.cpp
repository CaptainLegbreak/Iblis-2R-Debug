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
    double d178;                            // 0x178
    double d180;                            // 0x180
};

extern char g_000000014938DC80[];   // 0x000000014938DC80
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000145054860(Object_145054860*, void*, void*, void*, void*, int);   // 0x0000000145054860
void* sub_0000000145056C20(void*);   // 0x0000000145056C20
void sub_000000014506CF70(void*, void*);   // 0x000000014506CF70
void sub_000000014506E1D0(void*, void*);   // 0x000000014506E1D0
void* sub_0000000145089FE0(void*);   // 0x0000000145089FE0
void sub_0000000145096240(void*, void*, int);   // 0x0000000145096240
void* sub_00000001450A33F0(void*, void*);   // 0x00000001450A33F0
void* sub_00000001450A4970(void*, void*);   // 0x00000001450A4970

// 0x0000000145060C80
void* sub_0000000145060C80(Object_145054860* pArg1, void* pArg2, void* pArg3, double dArg4, int nArg5)
{
    Buffer tLocal1;
    void* pLocal2 = sub_0000000145089FE0(&tLocal1);
    Buffer tLocal3;
    void* pLocal4 = sub_0000000145056C20(&tLocal3);
    sub_0000000145054860(pArg1, pArg2, pArg3, pLocal4, pLocal2, nArg5);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal1);
    pArg1->p00 = g_000000014938DC80;
    pArg1->d178 = dArg4;
    pArg1->d180 = dArg4;
    sub_0000000145096240(&pArg1->d180, &pArg1->nB8, pArg1->n120);
    void* pLocal5;
    sub_000000014506E1D0(&pArg1->n128, sub_00000001450A4970(&pLocal5, pArg1));
    void* pLocal6;
    sub_000000014506CF70(&pArg1->n150, sub_00000001450A33F0(&pLocal6, pArg1));
    return pArg1;
}
