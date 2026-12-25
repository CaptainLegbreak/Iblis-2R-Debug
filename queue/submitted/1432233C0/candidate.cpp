// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432233C0;
struct Object_1432233C0_1;
struct Object_1432233C0_2;
struct Object_1432233C0_3;
struct Object_1432233C0_4;
struct Object_1432233C0_5;
struct Object_1432233C0_6;
struct Object_1432233C0_7;
struct Object_1432233C0_8;
struct Object_1432233C0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x28];
    unsigned short n44;                 // 0x44
    char _unk0x46[0x2];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    char _unk0x60[0x18];
    unsigned char n78;                  // 0x78
    char _unk0x79[0xB];
    unsigned short n84;                 // 0x84
    char _unk0x86[0x2];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    char _unk0xA0[0xE0];
    int n180;                           // 0x180
    int n184;                           // 0x184
    char _unk0x188[0x24];
    int a1AC[5];
    unsigned short n1C0;                // 0x1C0
    unsigned short n1C2;                // 0x1C2
    unsigned short n1C4;                // 0x1C4
    char _unk0x1C6[0x12];
    int n1D8;                           // 0x1D8
    char _unk0x1DC[0xC];
    int n1E8;                           // 0x1E8
    int n1EC;                           // 0x1EC
    char _unk0x1F0[0xC];
    unsigned short n1FC;                // 0x1FC
    unsigned short n1FE;                // 0x1FE
    char _unk0x200[0x18];
    unsigned char n218;                 // 0x218
    char _unk0x219[0xFC];
    unsigned char n315;                 // 0x315
    char _unk0x316[0xA];
    void* p320;                         // 0x320
    void* p328;                         // 0x328
    void* p330;                         // 0x330
    char _unk0x338[0x8];
    void* p340;                         // 0x340
};
struct Object_1432233C0_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_1432233C0_1
{
    Object_1432233C0_2 a00[1];
};
struct Object_1432233C0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1432233C0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1432233C0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1432233C0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1432233C0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1432233C0_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
int sub_000000014321DBF0(void*, int, int);   // 0x000000014321DBF0

// one object in the frame
struct Group_1432233C0_8
{
    int nLocal8;
    int nLocal9;
};

// 0x00000001432233C0
void sub_00000001432233C0(Object_1432233C0* pArg1, Object_1432233C0_1* pArg2)
{
    unsigned short nLocal1 = 0;
    int nLocal2 = pArg1->n1D8;
    nLocal1 = pArg2->a00[0].n00;
    if ((unsigned int)nLocal1 >= (unsigned int)pArg1->n84 || (unsigned int)pArg1->n1C0 >= (unsigned int)pArg1->n44)
    {
        if (pArg1->n315)
        {
            pArg1->n18 = 134;
        }
    }
    else
    {
        int nLocal5;
        if (!pArg1->n1FC || !pArg1->n1FE)
        {
            Object_1432233C0_3* pLocal3 = (Object_1432233C0_3*)((void**)pArg1->p88 + ((unsigned int)nLocal1));
            Object_1432233C0_4* pLocal4 = (Object_1432233C0_4*)((void**)pArg1->p48 + ((unsigned int)pArg1->n1C0));
            nLocal5 = ((int (*)(void*, int, int))pArg1->p330)(pArg1, pLocal3->n00 - pLocal4->n00, pLocal3->n04 - pLocal4->n04);
        }
        else
        {
            Object_1432233C0_5* pLocal6 = (Object_1432233C0_5*)((void**)pArg1->p98 + ((unsigned int)nLocal1));
            Object_1432233C0_6* pLocal7 = (Object_1432233C0_6*)((void**)pArg1->p58 + ((unsigned int)pArg1->n1C0));
            if (pArg1->n180 == pArg1->n184)
            {
                nLocal5 = ((int (*)(void*, int, int))pArg1->p330)(pArg1, pLocal6->n00 - pLocal7->n00, pLocal6->n04 - pLocal7->n04);
                nLocal5 = (int)(long long)sub_00000001431FBA20(nLocal5, pArg1->n180);
            }
            else
            {
                Group_1432233C0_8 tGroup8;
                tGroup8.nLocal8 = (int)(long long)sub_00000001431FBA20(pLocal6->n00 - pLocal7->n00, pArg1->n180);
                tGroup8.nLocal9 = (int)(long long)sub_00000001431FBA20(pLocal6->n04 - pLocal7->n04, pArg1->n184);
                nLocal5 = ((int (*)(void*, int, int))pArg1->p330)(pArg1, tGroup8.nLocal8, tGroup8.nLocal9);
            }
        }
        if (pArg1->n1E8 > 0 && nLocal5 < pArg1->n1EC + pArg1->n1E8 && nLocal5 > pArg1->n1EC - pArg1->n1E8)
        {
            if (nLocal5 >= 0)
            {
                nLocal5 = pArg1->n1EC;
            }
            else
            {
                nLocal5 = -pArg1->n1EC;
            }
        }
        int nLocal10;
        if (pArg1->n218 & 4)
        {
            nLocal10 = ((int (*)(void*, int, int))pArg1->p320)(pArg1, nLocal5, pArg1->a1AC[pArg1->n218 & 3]);
        }
        else
        {
            nLocal10 = sub_000000014321DBF0(pArg1, nLocal5, pArg1->a1AC[pArg1->n218 & 3]);
        }
        if (pArg1->n218 & 8)
        {
            if (nLocal5 >= 0)
            {
                if (nLocal10 < nLocal2)
                {
                    nLocal10 = nLocal2;
                }
            }
            else
            {
                if (nLocal10 > 0 - nLocal2)
                {
                    nLocal10 = 0 - nLocal2;
                }
            }
        }
        nLocal5 = ((int (*)(void*, int, int))pArg1->p328)(pArg1, ((Object_1432233C0_7*)pArg1->p90)[(unsigned int)nLocal1].n00 - ((Object_1432233C0_8*)pArg1->p50)[(unsigned int)pArg1->n1C0].n00, ((Object_1432233C0_7*)pArg1->p90)[(unsigned int)nLocal1].n04 - ((Object_1432233C0_8*)pArg1->p50)[(unsigned int)pArg1->n1C0].n04);
        ((void (*)(void*, void*, unsigned short, int))pArg1->p340)(pArg1, &pArg1->n78, nLocal1, nLocal10 - nLocal5);
    }
    pArg1->n1C2 = pArg1->n1C0;
    pArg1->n1C4 = nLocal1;
    if (pArg1->n218 & 16)
    {
        pArg1->n1C0 = nLocal1;
    }
}
