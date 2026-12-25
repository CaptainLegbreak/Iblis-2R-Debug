// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14524D1C0;
struct Object_14524D1C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
};

extern char g_00000001493B0578[];   // 0x00000001493B0578
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001403D4050(void*, void*);   // 0x00000001403D4050
void* sub_000000014524BEE0(void*, void*);   // 0x000000014524BEE0
void* sub_000000014524CC00(void*);   // 0x000000014524CC00
void sub_000000014525D000(void*);   // 0x000000014525D000

// 0x000000014524D1C0
void* sub_000000014524D1C0(Object_14524D1C0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_000000014524CC00(pArg1);
    pArg1->p00 = g_00000001493B0578;
    pArg1->p08 = pArg2;
    void* pLocal1 = &pArg1->n10;
    sub_000000014524BEE0(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n38;
    sub_00000001403D4050(pLocal2, pArg4);
    InlineString16(&pArg1->n60);
    InlineString16(&pArg1->n88);
    sub_000000014525D000(pArg1);
    return pArg1;
}
