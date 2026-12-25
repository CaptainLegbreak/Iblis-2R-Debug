// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145273030;
struct Object_14528BBC0;
struct Object_14528BBC0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    Object_145273030* p50;                  // 0x50
    unsigned char n58;                      // 0x58
    char _unk0x59[0x3F];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x8F];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x3F];
    unsigned char n168;                     // 0x168
};

extern char g_00000001493B92D8[];   // 0x00000001493B92D8
extern char g_00000001493B9348[];   // 0x00000001493B9348
extern char g_00000001493B9368[];   // 0x00000001493B9368
void sub_00000001451B5EE0(void*);   // 0x00000001451B5EE0
float sub_00000001451ED520(void*);   // 0x00000001451ED520
int sub_0000000145273030(Object_145273030*, void*);   // 0x0000000145273030
void sub_0000000145281FF0(void*);   // 0x0000000145281FF0
void sub_0000000145290140(void*);   // 0x0000000145290140
void sub_0000000145290450(void*);   // 0x0000000145290450
void sub_0000000145290490(void*);   // 0x0000000145290490
void sub_0000000145850120(void*);   // 0x0000000145850120
void sub_0000000145850820(void*);   // 0x0000000145850820

// 0x000000014528BBC0
void sub_000000014528BBC0(Object_14528BBC0* pArg1)
{
    pArg1->p00 = g_00000001493B92D8;
    pArg1->p08 = g_00000001493B9348;
    pArg1->p10 = g_00000001493B9368;
    Object_145273030* pLocal1 = pArg1->p50;
    sub_0000000145273030(pLocal1, pArg1 ? &pArg1->p08 : nullptr);
    sub_00000001451B5EE0(&pArg1->n168);
    sub_0000000145290140(&pArg1->n128);
    sub_00000001451ED520(&pArg1->n98);
    sub_0000000145290450(&pArg1->n58);
    sub_0000000145850820(&pArg1->p10);
    sub_0000000145850120(&pArg1->n28);
    sub_0000000145281FF0(&pArg1->p08);
    sub_0000000145290490(pArg1);
}
