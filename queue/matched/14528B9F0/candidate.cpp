// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145272FF0;
struct Object_14528B9F0;
struct Object_14528B9F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    Object_145272FF0* p50;                  // 0x50
    unsigned char n58;                      // 0x58
    char _unk0x59[0x37];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x77];
    void* p110;                             // 0x110
    void* p118;                             // 0x118
    void* p120;                             // 0x120
    unsigned char n128;                     // 0x128
    char _unk0x129[0x37];
    void* p160;                             // 0x160
    unsigned char n168;                     // 0x168
};

extern char g_00000001493B92D8[];   // 0x00000001493B92D8
extern char g_00000001493B9348[];   // 0x00000001493B9348
extern char g_00000001493B9368[];   // 0x00000001493B9368
void* sub_000000014060EB30();   // 0x000000014060EB30
void* sub_00000001451B4E40(void*);   // 0x00000001451B4E40
void* sub_00000001451EC540(void*);   // 0x00000001451EC540
void* sub_0000000145272FF0(Object_145272FF0*, void*);   // 0x0000000145272FF0
void* sub_0000000145281580(void*);   // 0x0000000145281580
void* sub_000000014528F7A0(void*);   // 0x000000014528F7A0
void* sub_000000014528FFC0(void*);   // 0x000000014528FFC0
void* sub_0000000145290020(void*);   // 0x0000000145290020
void sub_000000014584FE90(void*, void*);   // 0x000000014584FE90
void sub_00000001458504F0(void*, void*);   // 0x00000001458504F0

// 0x000000014528B9F0
void* sub_000000014528B9F0(Object_14528B9F0* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_145272FF0* pArg5)
{
    sub_0000000145290020(pArg1);
    sub_0000000145281580(&pArg1->p08);
    void* pLocal1 = &pArg1->n28;
    sub_000000014584FE90(pLocal1, pArg2);
    void* pLocal2 = &pArg1->p10;
    sub_00000001458504F0(pLocal2, pArg2);
    pArg1->p00 = g_00000001493B92D8;
    pArg1->p08 = g_00000001493B9348;
    pArg1->p10 = g_00000001493B9368;
    pArg1->p38 = pArg2;
    pArg1->p40 = pArg3;
    pArg1->p48 = pArg4;
    pArg1->p50 = pArg5;
    sub_000000014528FFC0(&pArg1->n58);
    pArg1->n90 = 0;
    sub_00000001451EC540(&pArg1->n98);
    pArg1->p110 = (void*)"chat";
    pArg1->p118 = (char*)sub_000000014060EB30() - 1;
    pArg1->p120 = (char*)sub_000000014060EB30() - 1;
    sub_000000014528F7A0(&pArg1->n128);
    pArg1->p160 = nullptr;
    sub_00000001451B4E40(&pArg1->n168);
    Object_145272FF0* pLocal3 = pArg1->p50;
    sub_0000000145272FF0(pLocal3, pArg1 ? &pArg1->p08 : nullptr);
    return pArg1;
}
