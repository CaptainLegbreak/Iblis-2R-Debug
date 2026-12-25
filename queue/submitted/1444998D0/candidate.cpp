// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444998D0;
struct Object_1444998D0_1;
struct Object_1444998D0_1
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
    int n50;                                // 0x50
    int n54;                                // 0x54
};
struct Object_1444998D0
{
    char _unk0x00[0x640];
    unsigned char an640[1];                 // 0x640
    char _unk0x641[0xFF];
    void* p740;                             // 0x740
    Object_1444998D0_1 at748[1];            // 0x748
    char _unk0x7A0[0x864];
    int n1004;                              // 0x1004
    char _unk0x1008[0x18];
    unsigned char n1020;                    // 0x1020
    char _unk0x1021[0x7];
    unsigned char n1028;                    // 0x1028
    char _unk0x1029[0x57];
    unsigned char n1080;                    // 0x1080
};

void sub_00000001442B9840(void*);   // 0x00000001442B9840

// 0x00000001444998D0
void sub_00000001444998D0(Object_1444998D0* pArg1)
{
    int nLocal1 = 0;
    sub_00000001442B9840(&pArg1->n1080);
    pArg1->p740 = &pArg1->an640[0];
    int nLocal2 = 0;
    int nLocal3;
    for (; nLocal2 < 4; ++nLocal2)
    {
        nLocal3 = 0;
        for (; nLocal3 < 4; ++nLocal3)
        {
            Object_1444998D0_1* pLocal4 = &pArg1->at748[nLocal1];
            pLocal4->p48 = &pArg1->p740;
            pLocal4->n54 = 16;
            pLocal4->n50 = (nLocal2 << 2) * 16 + nLocal3 * 4;
            ++nLocal1;
        }
    }
    nLocal2 = 0;
    for (; nLocal2 < 2; ++nLocal2)
    {
        nLocal3 = 0;
        for (; nLocal3 < 2; ++nLocal3)
        {
            Object_1444998D0_1* pLocal5 = &pArg1->at748[nLocal1];
            pLocal5->p48 = &pArg1->n1020;
            pLocal5->n54 = pArg1->n1004;
            pLocal5->n50 = (nLocal2 << 2) * pLocal5->n54 + nLocal3 * 4;
            ++nLocal1;
        }
    }
    nLocal2 = 0;
    for (; nLocal2 < 2; ++nLocal2)
    {
        nLocal3 = 0;
        for (; nLocal3 < 2; ++nLocal3)
        {
            Object_1444998D0_1* pLocal6 = &pArg1->at748[nLocal1];
            pLocal6->p48 = &pArg1->n1028;
            pLocal6->n54 = pArg1->n1004;
            pLocal6->n50 = (nLocal2 << 2) * pLocal6->n54 + nLocal3 * 4;
            ++nLocal1;
        }
    }
}
