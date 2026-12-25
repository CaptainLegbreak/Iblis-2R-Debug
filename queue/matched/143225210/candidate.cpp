// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143224E50_1;
struct Object_143225210;
struct Object_143225210_1;
struct Object_143225210_2;
struct Object_143225210_3;
struct Object_143225210_4;
struct Object_143225210_5;
struct Object_143225210_5
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_143225210_4
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_143225210_3
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_143225210_2
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};
struct Object_143225210_1
{
    char _unk0x00[0x90];
    Object_143225210_2* p90;                // 0x90
};
struct Object_143225210
{
    Object_143225210_1* p00;                // 0x00
    char _unk0x08[0xFC];
    unsigned short n104;                    // 0x104
    short n106;                             // 0x106
    Object_143225210_3* p108;               // 0x108
    Object_143225210_4* p110;               // 0x110
    Object_143225210_5* p118;               // 0x118
    unsigned char* p120;                    // 0x120
    unsigned short* p128;                   // 0x128
    unsigned short n130;                    // 0x130
    char _unk0x132[0xE6];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x15A];
    unsigned char n373;                     // 0x373
    unsigned char n374;                     // 0x374
    unsigned char n375;                     // 0x375
};
struct Object_143224E50_1
{
    Object_143225210_3* p00;                // 0x00
    Object_143225210_4* p08;                // 0x08
    Object_143225210_5* p10;                // 0x10
    int n18;                                // 0x18
    int _unk0x1C;
};

void sub_0000000143224E50(Object_143224E50_1*, unsigned int, int, int);   // 0x0000000143224E50
void sub_0000000143224F20(void*, unsigned int, int, unsigned int, unsigned int);   // 0x0000000143224F20

// 0x0000000143225210
void sub_0000000143225210(Object_143225210* pArg1)
{
    if (pArg1->p00->p90->n78 == 40 && pArg1->n373)
    {
        if (pArg1->n374 && pArg1->n375)
            return;
        if (pArg1->n218 & 1)
            pArg1->n374 = 1;
        else
            pArg1->n375 = 1;
    }
    if (!pArg1->n106)
        return;
    Object_143224E50_1 tLocal1;
    unsigned char nLocal2;
    if (pArg1->n218 & 1)
    {
        nLocal2 = 8;
        tLocal1.p00 = pArg1->p108;
        tLocal1.p08 = pArg1->p110;
        tLocal1.p10 = pArg1->p118;
    }
    else
    {
        nLocal2 = 16;
        tLocal1.p00 = (Object_143225210_3*)(&pArg1->p108->n04);
        tLocal1.p08 = (Object_143225210_4*)(&pArg1->p110->n04);
        tLocal1.p10 = (Object_143225210_5*)(&pArg1->p118->n04);
    }
    tLocal1.n18 = pArg1->n104;
    short nLocal3 = 0;
    unsigned int nLocal4 = 0;
    do
    {
        unsigned int nLocal5 = pArg1->p128[nLocal3] - pArg1->n130;
        unsigned int nLocal6 = nLocal4;
        if (nLocal5 >= pArg1->n104)
            nLocal5 = pArg1->n104 - 1;
        while (nLocal4 <= nLocal5 && !(pArg1->p120[(unsigned long long)nLocal4] & nLocal2))
        {
            ++nLocal4;
        }
        if (nLocal4 <= nLocal5)
        {
            unsigned int nLocal7 = nLocal4;
            unsigned int nLocal8 = nLocal4;
            ++nLocal4;
            while (nLocal4 <= nLocal5)
            {
                if (pArg1->p120[(unsigned long long)nLocal4] & nLocal2)
                {
                    sub_0000000143224F20(&tLocal1, nLocal8 + 1, nLocal4 - 1, nLocal8, nLocal4);
                    nLocal8 = nLocal4;
                }
                ++nLocal4;
            }
            if (nLocal8 == nLocal7)
                sub_0000000143224E50(&tLocal1, nLocal6, nLocal5, nLocal8);
            else
            {
                sub_0000000143224F20(&tLocal1, (unsigned short)(nLocal8 + 1), nLocal5, nLocal8, nLocal7);
                if (nLocal7 > 0)
                    sub_0000000143224F20(&tLocal1, nLocal6, nLocal7 - 1, nLocal8, nLocal7);
            }
        }
        ++nLocal3;
    } while (nLocal3 < pArg1->n106);
}
