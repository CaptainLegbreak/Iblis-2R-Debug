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
    char _unk0x179[0x7];
    unsigned char n180;                     // 0x180
};

extern char g_000000014938DCA0[];   // 0x000000014938DCA0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000145054860(Object_145054860*, void*, void*, void*, void*, int);   // 0x0000000145054860
void* sub_0000000145056FE0(void*);   // 0x0000000145056FE0
void* sub_00000001450573A0(void*);   // 0x00000001450573A0
void sub_000000014506E050(void*, void*);   // 0x000000014506E050
void sub_000000014506E800(void*, void*);   // 0x000000014506E800
void sub_0000000145096440(void*, void*, int);   // 0x0000000145096440
void* sub_00000001450A46C0(void*, void*);   // 0x00000001450A46C0
void* sub_00000001450A4FA0(void*, void*);   // 0x00000001450A4FA0
void* sub_00000001450C4780(void*, double);   // 0x00000001450C4780

// 0x0000000145060E70
void* sub_0000000145060E70(Object_145054860* pArg1, void* pArg2, void* pArg3, double dArg4, int nArg5)
{
    Buffer tLocal1;
    void* pLocal2 = sub_00000001450573A0(&tLocal1);
    Buffer tLocal3;
    void* pLocal4 = sub_0000000145056FE0(&tLocal3);
    sub_0000000145054860(pArg1, pArg2, pArg3, pLocal4, pLocal2, nArg5);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal1);
    pArg1->p00 = g_000000014938DCA0;
    void* pLocal5 = &pArg1->n178;
    sub_00000001450C4780(pLocal5, dArg4);
    void* pLocal6 = &pArg1->n180;
    sub_00000001450C4780(pLocal6, dArg4);
    sub_0000000145096440(&pArg1->n180, &pArg1->nB8, pArg1->n120);
    void* pLocal7;
    sub_000000014506E800(&pArg1->n128, sub_00000001450A4FA0(&pLocal7, pArg1));
    void* pLocal8;
    sub_000000014506E050(&pArg1->n150, sub_00000001450A46C0(&pLocal8, pArg1));
    return pArg1;
}
