// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442B2110)(void*, void*, void*, int);
struct Object_1442B2040;
struct Object_1442B2110;
struct Object_1442B2110_1;
struct Object_1442C00D0;
struct Object_1442B2110_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1442B2110
{
    char _unk0x00[0x10];
};
struct Object_1442C00D0
{
    Object_1442B2110* p00;                  // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};

int sub_00000001442B2040(int, Object_1442B2040*);   // 0x00000001442B2040
int sub_00000001442C00D0(Object_1442C00D0*);   // 0x00000001442C00D0
int sub_00000001442C0180(void*, int);   // 0x00000001442C0180
int sub_00000001442C28A0(void*);   // 0x00000001442C28A0
void sub_00000001442C2910(void*, void*, void*);   // 0x00000001442C2910
int sub_00000001442C2960(void*);   // 0x00000001442C2960

// 0x00000001442B2110
int sub_00000001442B2110(Object_1442B2110* pArg1, unsigned int nArg2, Object_1442B2110_1* pArg3, int* pArg4, Fn_1442B2110 pArg5, void* pArg6)
{
    int nLocal1 = 0;
    if ((long long)pArg1 + (unsigned long long)nArg2 <= (unsigned long long)pArg1)
        return 8;
    pArg3->n0C = 0;
    pArg3->n08 = 0;
    pArg3->n04 = 0;
    if (pArg5)
    {
        nArg2 = (int)((unsigned long long)nArg2 > 10 ? (void*)10 : (void*)(unsigned long long)nArg2);
        Object_1442B2110 tLocal2;
        pArg5(pArg6, pArg1, &tLocal2, nArg2);
        pArg1 = &tLocal2;
    }
    if (nArg2 < 1)
        return 5;
    Object_1442C00D0 tLocal3;
    tLocal3.p00 = pArg1;
    tLocal3.n08 = (long long)pArg1 + (unsigned long long)nArg2;
    tLocal3.n10 = 0;
    tLocal3.p18 = nullptr;
    tLocal3.p20 = nullptr;
    tLocal3.n28 = sub_00000001442C0180(&tLocal3, 2);
    int nLocal4 = sub_00000001442C2960(&tLocal3);
    if (tLocal3.n28 != 2)
        return 5;
    if (nLocal4 >= 4)
        return 5;
    if (sub_00000001442C00D0(&tLocal3))
    {
        if (nLocal4 > 2 && nArg2 < 2)
            return 5;
        sub_00000001442C0180(&tLocal3, 3);
        return 0;
    }
    if (nArg2 < 10)
        return 5;
    pArg3->n0C = !sub_00000001442C00D0(&tLocal3) ? 1 : 0;
    tLocal3.n2C = sub_00000001442C00D0(&tLocal3);
    int nLocal5 = sub_00000001442C00D0(&tLocal3);
    if (pArg3->n0C != 0)
    {
        if (!sub_00000001442C28A0(&tLocal3))
            return 5;
        if (!sub_00000001442B2040(nLocal4, (Object_1442B2040*)(&tLocal3)))
            return 5;
        sub_00000001442C2910(&tLocal3, &pArg3->n04, &pArg3->n08);
    }
    else
    {
        nLocal1 = tLocal3.n2C != 0 ? 0 : sub_00000001442C00D0(&tLocal3);
        tLocal3.n10 += (long long)(nLocal5 != 0 ? 0 : 2);
        if (nLocal1 != 0)
        {
            if (!sub_00000001442C28A0(&tLocal3))
                return 5;
            if (nLocal4 > 0 && !sub_00000001442B2040(nLocal4, (Object_1442B2040*)(&tLocal3)))
                return 5;
            tLocal3.n10 += 8;
            sub_00000001442C2910(&tLocal3, &pArg3->n04, &pArg3->n08);
        }
    }
    if (pArg4)
        *pArg4 = nLocal1;
    return 0;
}
