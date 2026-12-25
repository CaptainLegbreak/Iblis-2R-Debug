// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1444992D0;
struct Object_1444992D0_1;
struct Object_1444992D0_2;
struct Object_1444992D0_3;
struct Object_1444992D0_3
{
    char _unk0x00[0x25960];
    char* p25960;                           // 0x25960
    int n25968;                             // 0x25968
};
struct Object_1444992D0_2
{
    char _unk0x00[0x23E8];
    char* p23E8;                            // 0x23E8
};
struct Object_1444992D0_1
{
    char _unk0x00[0xBA4];
    int nBA4;                               // 0xBA4
    char _unk0xBA8[0xC];
    int nBB4;                               // 0xBB4
    int nBB8;                               // 0xBB8
    char _unk0xBBC[0x34];
    Object_1444992D0* pBF0;                 // 0xBF0
    char _unk0xBF8[0xD38];
    int n1930;                              // 0x1930
};
struct Object_1444992D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x49];
};

// 0x00000001444992D0
void sub_00000001444992D0(Object_1444992D0_3* pArg1, Object_1444992D0_1* pArg2, Object_1444992D0_2* pArg3)
{
    Object_1444992D0* pLocal1 = pArg2->pBF0;
    pArg3->p23E8 = pArg1->p25960;
    if (pArg2->nBA4 == 0 || pArg2->n1930 != 0)
    {
        memset(pArg1->p25960, 1, pArg2->nBB4 * pArg2->nBB8);
        pArg1->n25968 = pArg2->nBB4 * pArg2->nBB8;
        return;
    }
    for (int nLocal2 = 0; nLocal2 < pArg2->nBB4; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < pArg2->nBB8; ++nLocal3)
        {
            if (pLocal1->n02 == 2 || pLocal1->n02 == 3)
            {
                if (!*pArg3->p23E8)
                {
                    *pArg3->p23E8 = 1;
                    ++pArg1->n25968;
                }
            }
            else if (pLocal1->n00 != 7 && *pArg3->p23E8)
            {
                *pArg3->p23E8 = 0;
                --pArg1->n25968;
            }
            ++pArg3->p23E8;
            ++pLocal1;
        }
        ++pLocal1;
    }
}
