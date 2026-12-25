// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_144481950)(void*, void*);
struct Object_1442AEAB0;
struct Object_144481950;
struct Object_144481950_1;
struct Object_144481950_2;
struct Object_144481950_3;
struct Object_144481950_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
};
struct Object_144481950_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_144481950_1
{
    char _unk0x00[0x9C];
    int n9C;                                // 0x9C
    char _unk0xA0[0xD8];
};
struct Object_144481950
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Fn_144481950 p10;                       // 0x10
    char _unk0x18[0x70];
    Fn_144481950 p88;                       // 0x88
};
struct Object_1442AEAB0
{
    void* p00;                              // 0x00
    Object_144481950* p08;                  // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_144481950_1* p28;                // 0x28
    void** p30;                             // 0x30
};

int sub_00000001442AEAB0(Object_1442AEAB0*);   // 0x00000001442AEAB0

// 0x0000000144481950
int sub_0000000144481950(Object_1442AEAB0* pArg1, Object_144481950* pArg2, Object_144481950_1* pArg3, int nArg4, int nArg5, Object_144481950_2* pArg6, int nArg7)
{
    int nLocal1 = 0;
    if (nArg7 != 12)
        nLocal1 = 3;
    else if (!pArg1 || !pArg2 || !pArg3 || nArg4 > 16 || nArg4 < 1)
        nLocal1 = 8;
    else if (pArg2->n08 != 5)
        nLocal1 = 3;
    else if (!(pArg2->n0C & 2))
        nLocal1 = 4;
    else if (nArg5 & 0x10000 && !(pArg2->n0C & 0x10000))
        nLocal1 = 4;
    else if (nArg5 & 0x20000 && !(pArg2->n0C & 0x20000))
        nLocal1 = 4;
    else
    {
        void* pLocal2 = nullptr;
        nLocal1 = pArg2->p88(pArg3, &pLocal2);
        if (nLocal1 == 0)
        {
            for (int nLocal3 = 0; nLocal3 < nArg4; ++nLocal3)
            {
                if (pArg6->n00 < 1 || pArg6->n00 > 0x1000 || pArg6->n04 < 1 || pArg6->n04 > pArg6->n00)
                {
                    nLocal1 = 8;
                    break;
                }
                Object_144481950_3 tLocal4;
                tLocal4.p10 = pLocal2;
                tLocal4.n00 = nArg4;
                tLocal4.n04 = nArg4 - 1 - nLocal3;
                tLocal4.n08 = pArg6->n00;
                tLocal4.n0C = pArg6->n04;
                if (tLocal4.n04 != 0)
                    pArg3->n9C = 0;
                pArg1->p08 = pArg2;
                pArg1->p00 = pArg2->p00;
                pArg1->p30 = nullptr;
                pArg1->n20 = nArg5;
                pArg1->p28 = pArg3;
                nLocal1 = pArg1->p08->p10(pArg1, &tLocal4);
                if (nLocal1 != 0)
                {
                    void* pLocal5 = pArg1->p30 ? *pArg1->p30 : nullptr;
                    pArg1->p18 = pLocal5;
                    sub_00000001442AEAB0(pArg1);
                    while (nLocal3 != 0)
                    {
                        --pArg1;
                        pArg1->p18 = pLocal5;
                        sub_00000001442AEAB0(pArg1);
                        --nLocal3;
                    }
                }
                if (nLocal1 != 0)
                    break;
                ++pArg1;
                ++pArg3;
                ++pArg6;
            }
            --pArg1;
        }
    }
    int nLocal6;
    if (pArg1)
    {
        pArg1->n10 = nLocal1;
        nLocal6 = nLocal1;
    }
    else
        nLocal6 = nLocal1;
    return nLocal6;
}
