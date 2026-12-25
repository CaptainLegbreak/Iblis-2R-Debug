// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct CF2_GlyphPathRec_FT;
struct Object_143245730;
struct Object_143245730
{
    char _unk0x00[0x1828];
};
struct CF2_GlyphPathRec_FT
{
    char _unk0x00[0x10];
    Object_143245730 hintMap;               // 0x10
    Object_143245730 t1838;                 // 0x1838
    char _unk0x3060[0x187F];
    unsigned char n48DF;                    // 0x48DF
    void* p48E0;                            // 0x48E0
    void* p48E8;                            // 0x48E8
    void* p48F0;                            // 0x48F0
    int n48F8;                              // 0x48F8
    char _unk0x48FC[0x2C];
    int n4928;                              // 0x4928
    int n492C;                              // 0x492C
    char _unk0x4930[0x8];
    int n4938;                              // 0x4938
    int n493C;                              // 0x493C
};

void sub_0000000143244CB0(void*, void*, void*, void*, int, unsigned char);   // 0x0000000143244CB0
void sub_0000000143245DF0(CF2_GlyphPathRec_FT*);   // 0x0000000143245DF0
bool sub_0000000143246090(void*);   // 0x0000000143246090
bool sub_000000014324B620(void*);   // 0x000000014324B620

// 0x0000000143245730
void cf2_glyphpath_moveTo(CF2_GlyphPathRec_FT* pArg1, int nArg2, int nArg3)
{
    sub_0000000143245DF0(pArg1);
    pArg1->n4938 = nArg2;
    pArg1->n4928 = nArg2;
    pArg1->n493C = nArg3;
    pArg1->n492C = nArg3;
    pArg1->n48DF = 1;
    if (!sub_000000014324B620(&pArg1->hintMap) || sub_0000000143246090(pArg1->p48F0))
        sub_0000000143244CB0(&pArg1->hintMap, pArg1->p48E0, pArg1->p48E8, pArg1->p48F0, pArg1->n48F8, 0);
    pArg1->t1838 = pArg1->hintMap;
}
