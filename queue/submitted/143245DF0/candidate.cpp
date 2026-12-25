// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct CF2_GlyphPathRec_FT;
struct CF2_GlyphPathRec_FT
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x48CB];
    unsigned char n48DC;                    // 0x48DC
    unsigned char n48DD;                    // 0x48DD
    char _unk0x48DE[0x1];
    unsigned char n48DF;                    // 0x48DF
    char _unk0x48E0[0x38];
    unsigned char n4918;                    // 0x4918
    char _unk0x4919[0x7];
    void* p4920;                            // 0x4920
    char _unk0x4928[0x10];
    int n4938;                              // 0x4938
    int n493C;                              // 0x493C
    unsigned char n4940;                    // 0x4940
};

void sub_0000000143245840(void*, int, int);   // 0x0000000143245840
void sub_000000014324C980(void*, void*, void*, void*, unsigned char);   // 0x000000014324C980

// 0x0000000143245DF0
void sub_0000000143245DF0(CF2_GlyphPathRec_FT* pArg1)
{
    if (pArg1->n48DC)
    {
        pArg1->n48DD = 1;
        sub_0000000143245840(pArg1, pArg1->n4938, pArg1->n493C);
        if (pArg1->n4940)
            sub_000000014324C980(pArg1, &pArg1->n10, &pArg1->n4918, pArg1->p4920, 1);
        pArg1->n48DF = 1;
        pArg1->n48DC = 0;
        pArg1->n48DD = 0;
        pArg1->n4940 = 0;
    }
}
