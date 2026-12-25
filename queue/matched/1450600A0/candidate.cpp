// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1450600A0;
struct Object_1450600A0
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
    int n178;                               // 0x178
    int n17C;                               // 0x17C
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014938DBC0[];   // 0x000000014938DBC0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000145054860(void*, void*, void*, void*, void*, int);   // 0x0000000145054860
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145056E60(void*);   // 0x0000000145056E60
void sub_000000014506CE90(void*, void*);   // 0x000000014506CE90
void sub_000000014506DD60(void*, void*);   // 0x000000014506DD60
void* sub_0000000145089F50(void*);   // 0x0000000145089F50
void sub_0000000145095B40(void*, void*, int);   // 0x0000000145095B40
void* sub_00000001450A3360(void*, void*);   // 0x00000001450A3360
void* sub_00000001450A44B0(void*, void*);   // 0x00000001450A44B0

// 0x00000001450600A0
void* sub_00000001450600A0(Object_1450600A0* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    Buffer tLocal1;
    void* pLocal2 = sub_0000000145089F50(&tLocal1);
    Buffer tLocal3;
    void* pLocal4 = sub_0000000145056E60(&tLocal3);
    sub_0000000145054860(pArg1, pArg2, pArg3, pLocal4, pLocal2, nArg5);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal1);
    pArg1->p00 = g_000000014938DBC0;
    pArg1->n178 = nArg4;
    pArg1->n17C = nArg4;
    sub_0000000145095B40(&pArg1->n17C, &pArg1->nB8, pArg1->n120);
    void* pLocal5;
    sub_000000014506DD60(&pArg1->n128, sub_00000001450A44B0(&pLocal5, pArg1));
    void* pLocal6;
    sub_000000014506CE90(&pArg1->n150, sub_00000001450A3360(&pLocal6, pArg1));
    return pArg1;
}
