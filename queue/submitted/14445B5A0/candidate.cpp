// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14445B5A0;
struct Object_14445B5A0_1;
struct Object_14445B5A0_2;
struct Object_14445B5A0_3;
struct Object_14445B5A0_4;
struct Object_14445B5A0_5;
struct Object_14445B5A0_6;
struct Object_14445B5A0_7;
struct Object_14445B5A0_7
{
    char _unk0x00[0x6400];
    int* p6400;                             // 0x6400
};
struct Object_14445B5A0_6
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14445B5A0_5
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_14445B5A0_4
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_14445B5A0_3
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_14445B5A0_2
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_14445B5A0_1
{
    char _unk0x00[0xB21B8];
    unsigned char nB21B8;                   // 0xB21B8
};
struct Object_14445B5A0
{
    char _unk0x00[0x98];
    Object_14445B5A0_6 at98[1];             // 0x98
};

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
int sub_00000001444265A0(void*, void*, void*, void*, int);   // 0x00000001444265A0
void sub_0000000144457B00(void*, void*, int, void*, void*, void*);   // 0x0000000144457B00
int sub_000000014445A8C0(void*, void*, void*, int, int, int, void*, void*);   // 0x000000014445A8C0

// 0x000000014445B5A0
int sub_000000014445B5A0(Object_14445B5A0_1* pArg1, Object_14445B5A0_7* pArg2, Object_14445B5A0_3* pArg3, int nArg4, void* pArg5, void* pArg6, Object_14445B5A0_5* pArg7, int* pArg8)
{
    Object_14445B5A0* pLocal1 = (Object_14445B5A0*)(&pArg1->nB21B8);
    Object_14445B5A0_2 tLocal2;
    tLocal2.n00 = pArg3->n00;
    tLocal2.n02 = pArg3->n02;
    Object_14445B5A0_4 tLocal3;
    tLocal3.n00 = (short)(pArg7->n00 >> 3);
    tLocal3.n02 = (short)(pArg7->n02 >> 3);
    int nLocal4 = pLocal1->at98[0].n04;
    int nLocal5 = pLocal1->at98[0].n00;
    ++*pArg2->p6400;
    if (nLocal5 < 7 || nLocal5 > 256 || nLocal4 < 1 || nLocal4 > nLocal5)
        return 0x7FFFFFFF;
    int nLocal6 = nLocal5 / nLocal4;
    nLocal5 = nLocal5 > (sub_0000000143AAECE0(tLocal2.n00) > sub_0000000143AAECE0(tLocal2.n02) ? sub_0000000143AAECE0(tLocal2.n00) : sub_0000000143AAECE0(tLocal2.n02)) * 5 / 4 ? nLocal5 : (sub_0000000143AAECE0(tLocal2.n00) > sub_0000000143AAECE0(tLocal2.n02) ? sub_0000000143AAECE0(tLocal2.n00) : sub_0000000143AAECE0(tLocal2.n02)) * 5 / 4;
    nLocal5 = nLocal5 < 256 ? nLocal5 : 256;
    nLocal4 = nLocal4 > nLocal5 / nLocal6 ? nLocal4 : nLocal5 / nLocal6;
    int nLocal7 = sub_000000014445A8C0(pArg2, &tLocal3, &tLocal2, nLocal5, nLocal4, nArg4, pArg6, &tLocal2);
    if (nLocal4 > 1 && nLocal5 > 7)
    {
        for (int nLocal8 = 1; nLocal8 < 4; ++nLocal8)
        {
            nLocal7 = sub_000000014445A8C0(pArg2, &tLocal3, &tLocal2, pLocal1->at98[nLocal8].n00, pLocal1->at98[nLocal8].n04, nArg4, pArg6, &tLocal2);
            if (pLocal1->at98[nLocal8].n04 == 1)
                break;
        }
    }
    if (nLocal7 < 0x7FFFFFFF)
        nLocal7 = sub_00000001444265A0(pArg2, &tLocal2, pArg7, pArg6, 1);
    *pArg8 = *(int*)&tLocal2;
    if (pArg5)
        sub_0000000144457B00(pArg2, pArg7, nArg4, pArg6, pArg8, pArg5);
    return nLocal7;
}
