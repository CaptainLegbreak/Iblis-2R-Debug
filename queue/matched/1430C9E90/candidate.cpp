// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430C9E90;
struct Object_1430C9E90_1;
struct sub_0000000142E707A0_Record;
struct Object_1430C9E90_1
{
    char _unk0x00[0x8];
    void* ap08[1];                          // 0x08
    char _unk0x10[0x18];
    void* ap28[1];                          // 0x28
    char _unk0x30[0x18];
};
struct Object_1430C9E90
{
    char _unk0x00[0x2660];
    unsigned char n2660;                    // 0x2660
    char _unk0x2661[0x7];
    void* ap2668[1];                        // 0x2668
    char _unk0x2670[0x10];
    void* ap2680[1];                        // 0x2680
    char _unk0x2688[0x8];
    unsigned char n2690;                    // 0x2690
    char _unk0x2691[0x7];
    unsigned char n2698;                    // 0x2698
    char _unk0x2699[0x7];
    unsigned char n26A0;                    // 0x26A0
    char _unk0x26A1[0x7];
    unsigned char n26A8;                    // 0x26A8
    char _unk0x26A9[0x7];
    unsigned char n26B0;                    // 0x26B0
    char _unk0x26B1[0x7];
    unsigned char n26B8;                    // 0x26B8
    char _unk0x26B9[0x7];
    Object_1430C9E90_1 at26C0[1];           // 0x26C0
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
int sub_00000001430CF6D0(void*);   // 0x00000001430CF6D0
void* sub_00000001430CF860(void*, void*);   // 0x00000001430CF860
void sub_00000001430CFD10(void*, void*);   // 0x00000001430CFD10

// 0x00000001430C9E90
void sub_00000001430C9E90(Object_1430C9E90* pArg1)
{
    void* pLocal1 = &sub_0000000142B782F0()->n348;
    void* pLocal2;
    sub_00000001430CF860(&pLocal2, pLocal1);
    void* pLocal3 = &pLocal2;
    for (unsigned int nLocal4 = 0; nLocal4 < 3; ++nLocal4)
    {
        sub_00000001430CFD10(pLocal3, &pArg1->at26C0[(unsigned long long)nLocal4]);
        int nLocal5 = 4;
        for (int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
        {
            sub_00000001430CFD10(pLocal3, &(&pArg1->at26C0[(unsigned long long)nLocal4])->ap08[nLocal6]);
            sub_00000001430CFD10(pLocal3, &(&pArg1->at26C0[(unsigned long long)nLocal4])->ap28[nLocal6]);
        }
    }
    sub_00000001430CFD10(pLocal3, &pArg1->n2660);
    for (unsigned int nLocal7 = 0; nLocal7 < sub_00000001430CF6D0(pArg1->ap2668); ++nLocal7)
    {
        sub_00000001430CFD10(pLocal3, &pArg1->ap2668[(unsigned long long)nLocal7]);
    }
    for (unsigned int nLocal8 = 0; nLocal8 < 2; ++nLocal8)
    {
        sub_00000001430CFD10(pLocal3, &pArg1->ap2680[(unsigned long long)nLocal8]);
    }
    sub_00000001430CFD10(pLocal3, &pArg1->n2690);
    sub_00000001430CFD10(pLocal3, &pArg1->n2698);
    sub_00000001430CFD10(pLocal3, &pArg1->n26A0);
    sub_00000001430CFD10(pLocal3, &pArg1->n26A8);
    sub_00000001430CFD10(pLocal3, &pArg1->n26B0);
    sub_00000001430CFD10(pLocal3, &pArg1->n26B8);
}
