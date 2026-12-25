// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143224650;
struct Object_143224650_1;
struct Object_143224650_2;
struct Object_143224650_3;
struct Object_143224650_4;
struct Object_143224650_5;
struct Object_143224650_6;
struct Object_143224650_7;
struct Object_143224650_8;
struct Object_143224650
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0xC];
    unsigned short n44;                 // 0x44
    char _unk0x46[0x2];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    char _unk0x60[0x24];
    unsigned short n84;                 // 0x84
    char _unk0x86[0x2];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    char _unk0xA0[0x18];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xB];
    unsigned short nC4;                 // 0xC4
    char _unk0xC6[0x2];
    void* pC8;                          // 0xC8
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
    char _unk0xE0[0xA0];
    int n180;                           // 0x180
    int n184;                           // 0x184
    char _unk0x188[0x3A];
    unsigned short n1C2;                // 0x1C2
    unsigned short n1C4;                // 0x1C4
    char _unk0x1C6[0xE];
    int n1D4;                           // 0x1D4
    char _unk0x1D8[0x24];
    unsigned short n1FC;                // 0x1FC
    unsigned short n1FE;                // 0x1FE
    unsigned short n200;                // 0x200
    char _unk0x202[0x113];
    unsigned char n315;                 // 0x315
    char _unk0x316[0x12];
    void* p328;                         // 0x328
    void* p330;                         // 0x330
    char _unk0x338[0x8];
    void* p340;                         // 0x340
};
struct Object_143224650_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143224650_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143224650_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143224650_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143224650_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143224650_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143224650_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143224650_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

int sub_00000001431FB910(int, int, int);   // 0x00000001431FB910
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001431FBA20(int, int);   // 0x00000001431FBA20

// one object in the frame
struct Group_143224650_11
{
    int nLocal11;
    int nLocal12;
};

// one object in the frame
struct Group_143224650_6
{
    int nLocal6;
    int nLocal7;
};

// 0x0000000143224650
void sub_0000000143224650(Object_143224650* pArg1)
{
    if (pArg1->n1C < pArg1->n1D4)
    {
        if (pArg1->n315)
        {
            pArg1->n18 = 134;
        }
    }
    else
    {
        int nLocal1 = !pArg1->n1FC || !pArg1->n1FE || !pArg1->n200;
        if ((unsigned int)pArg1->n1C2 >= (unsigned int)pArg1->n44)
        {
            if (pArg1->n315)
            {
                pArg1->n18 = 134;
            }
        }
        else
        {
            Object_143224650_2* pLocal2;
            if (nLocal1)
            {
                pLocal2 = (Object_143224650_2*)((void**)pArg1->p48 + ((unsigned int)pArg1->n1C2));
            }
            else
            {
                pLocal2 = (Object_143224650_2*)((void**)pArg1->p58 + ((unsigned int)pArg1->n1C2));
            }
            Object_143224650_5* pLocal3 = (Object_143224650_5*)((void**)pArg1->p50 + ((unsigned int)pArg1->n1C2));
            int nLocal4;
            int nLocal5;
            if ((unsigned int)pArg1->n1C2 >= (unsigned int)pArg1->n44 || (unsigned int)pArg1->n1C4 >= (unsigned int)pArg1->n84)
            {
                nLocal4 = 0;
                nLocal5 = 0;
            }
            else
            {
                if (nLocal1)
                {
                    nLocal4 = ((int (*)(void*, int, int))pArg1->p330)(pArg1, ((Object_143224650_1*)pArg1->p88)[(unsigned int)pArg1->n1C4].n00 - pLocal2->n00, ((Object_143224650_1*)pArg1->p88)[(unsigned int)pArg1->n1C4].n04 - pLocal2->n04);
                }
                else
                {
                    if (pArg1->n180 == pArg1->n184)
                    {
                        nLocal4 = ((int (*)(void*, int, int))pArg1->p330)(pArg1, ((Object_143224650_3*)pArg1->p98)[(unsigned int)pArg1->n1C4].n00 - pLocal2->n00, ((Object_143224650_3*)pArg1->p98)[(unsigned int)pArg1->n1C4].n04 - pLocal2->n04);
                    }
                    else
                    {
                        Group_143224650_6 tGroup6;
                        tGroup6.nLocal6 = (int)(long long)sub_00000001431FBA20(((Object_143224650_3*)pArg1->p98)[(unsigned int)pArg1->n1C4].n00 - pLocal2->n00, pArg1->n180);
                        tGroup6.nLocal7 = (int)(long long)sub_00000001431FBA20(((Object_143224650_3*)pArg1->p98)[(unsigned int)pArg1->n1C4].n04 - pLocal2->n04, pArg1->n184);
                        nLocal4 = ((int (*)(void*, int, int))pArg1->p330)(pArg1, tGroup6.nLocal6, tGroup6.nLocal7);
                    }
                }
                nLocal5 = ((int (*)(void*, int, int))pArg1->p328)(pArg1, ((Object_143224650_4*)pArg1->p90)[(unsigned int)pArg1->n1C4].n00 - pLocal3->n00, ((Object_143224650_4*)pArg1->p90)[(unsigned int)pArg1->n1C4].n04 - pLocal3->n04);
            }
            for (; pArg1->n1D4 > 0; --pArg1->n1D4)
            {
                int nLocal8 = pArg1->n30 - 1;
                pArg1->n30 = nLocal8;
                unsigned int nLocal9 = ((int*)pArg1->p28)[nLocal8];
                if (nLocal9 >= (unsigned int)pArg1->nC4)
                {
                    if (pArg1->n315)
                    {
                        pArg1->n18 = 134;
                        return;
                    }
                    continue;
                }
                int nLocal10;
                if (nLocal1)
                {
                    nLocal10 = ((int (*)(void*, int, int))pArg1->p330)(pArg1, ((Object_143224650_6*)pArg1->pC8)[nLocal9].n00 - pLocal2->n00, ((Object_143224650_6*)pArg1->pC8)[nLocal9].n04 - pLocal2->n04);
                }
                else
                {
                    if (pArg1->n180 == pArg1->n184)
                    {
                        nLocal10 = ((int (*)(void*, int, int))pArg1->p330)(pArg1, ((Object_143224650_7*)pArg1->pD8)[nLocal9].n00 - pLocal2->n00, ((Object_143224650_7*)pArg1->pD8)[nLocal9].n04 - pLocal2->n04);
                    }
                    else
                    {
                        Group_143224650_11 tGroup11;
                        tGroup11.nLocal11 = (int)(long long)sub_00000001431FBA20(((Object_143224650_7*)pArg1->pD8)[nLocal9].n00 - pLocal2->n00, pArg1->n180);
                        tGroup11.nLocal12 = (int)(long long)sub_00000001431FBA20(((Object_143224650_7*)pArg1->pD8)[nLocal9].n04 - pLocal2->n04, pArg1->n184);
                        nLocal10 = ((int (*)(void*, int, int))pArg1->p330)(pArg1, tGroup11.nLocal11, tGroup11.nLocal12);
                    }
                }
                int nLocal13 = ((int (*)(void*, int, int))pArg1->p328)(pArg1, ((Object_143224650_8*)pArg1->pD0)[nLocal9].n00 - pLocal3->n00, ((Object_143224650_8*)pArg1->pD0)[nLocal9].n04 - pLocal3->n04);
                int nLocal14;
                if (nLocal10)
                {
                    if (nLocal4)
                    {
                        nLocal14 = sub_00000001431FB910(nLocal10, nLocal5, nLocal4);
                    }
                    else
                    {
                        nLocal14 = nLocal10;
                    }
                }
                else
                {
                    nLocal14 = 0;
                }
                ((void (*)(void*, void*, unsigned short, int))pArg1->p340)(pArg1, &pArg1->nB8, *(unsigned short*)((char*)&nLocal9 + 0), nLocal14 - nLocal13);
            }
        }
    }
    pArg1->n1D4 = 1;
    pArg1->n34 = pArg1->n30;
}
