// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444FCA90;
struct Object_1444FCA90
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
};

extern char g_0000000148A2E3E8[];   // 0x0000000148A2E3E8
void sub_00000001444FC190(void*, int, int);   // 0x00000001444FC190
void sub_00000001444FC430(void*, void*, void*, int, int);   // 0x00000001444FC430

// 0x00000001444FCA90
void sub_00000001444FCA90(void* pArg1, int nArg2, Object_1444FCA90* pArg3)
{
    Object_1444FCA90* pLocal1 = pArg3;
    int nLocal2 = nArg2 < 0 ? -nArg2 : nArg2;
    if (nLocal2 < 8)
    {
        sub_00000001444FC190(pArg1, 0, pLocal1->an00[0]);
        sub_00000001444FC430(pArg1, g_0000000148A2E3E8, &pLocal1->n02, nLocal2, 3);
        if (nLocal2 == 0)
            return;
    }
    else
    {
        int nLocal3 = 0;
        sub_00000001444FC190(pArg1, 1, pLocal1->an00[0]);
        do
        {
            sub_00000001444FC190(pArg1, nLocal2 >> nLocal3 & 1, pLocal1->an00[nLocal3 + 9]);
            ++nLocal3;
        } while (nLocal3 < 3);
        nLocal3 = 9;
        do
        {
            sub_00000001444FC190(pArg1, nLocal2 >> nLocal3 & 1, pLocal1->an00[nLocal3 + 9]);
            --nLocal3;
        } while (nLocal3 > 3);
        if (nLocal2 & 0xFFF0)
            sub_00000001444FC190(pArg1, nLocal2 >> 3 & 1, pLocal1->an00[12]);
    }
    sub_00000001444FC190(pArg1, nArg2 < 0 ? 1 : 0, pLocal1->an00[1]);
}
