// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436B9020;
struct Object_1436B9020_1;
struct Object_1436B9020_2;
struct Object_1436B9020_1
{
    void* p00;                          // 0x00
    unsigned short n08;                 // 0x08
    short n0A;                          // 0x0A
    char _unk0x0C[0x4];
};
struct Object_1436B9020
{
    Object_1436B9020_1 a00[3];
};
struct Object_1436B9020_2
{
    long long _unk0x00[1];
};

int sub_00000001436B92B0(void*, int, void*);   // 0x00000001436B92B0
int sub_00000001436B9980(void*);   // 0x00000001436B9980

// 0x00000001436B9020
int sub_00000001436B9020(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1 == (void*)-1 && pArg2 == (void*)-1 && pArg3 == (void*)-1)
    {
        return sub_00000001436B9980(pArg4);
    }
    int nLocal1 = 0;
    Object_1436B9020 tLocal2;
    if (pArg1 != (void*)-1)
    {
        *(Object_1436B9020_2*)&tLocal2.a00[nLocal1].p00 = *(Object_1436B9020_2*)&pArg1;
        tLocal2.a00[nLocal1].n08 = 0x700;
        tLocal2.a00[nLocal1].n0A = 0;
        ++nLocal1;
    }
    if (pArg2 != (void*)-1)
    {
        *(Object_1436B9020_2*)&tLocal2.a00[nLocal1].p00 = *(Object_1436B9020_2*)&pArg2;
        tLocal2.a00[nLocal1].n08 = 0x700;
        tLocal2.a00[nLocal1].n0A = 0;
        ++nLocal1;
    }
    if (pArg3 != (void*)-1)
    {
        *(Object_1436B9020_2*)&tLocal2.a00[nLocal1].p00 = *(Object_1436B9020_2*)&pArg3;
        tLocal2.a00[nLocal1].n08 = 0x410;
        tLocal2.a00[nLocal1].n0A = 0;
        ++nLocal1;
    }
    int nLocal3 = sub_00000001436B92B0(&tLocal2, nLocal1, pArg4);
    if (nLocal3 <= 0)
    {
        return nLocal3;
    }
    nLocal3 = 0;
    nLocal1 = 0;
    if (pArg1 != (void*)-1)
    {
        if (tLocal2.a00[nLocal1].n0A & 771)
        {
            nLocal3 |= 1;
        }
        if (tLocal2.a00[nLocal1].n0A & 0x604)
        {
            nLocal3 |= 4;
        }
        ++nLocal1;
    }
    if (pArg2 != (void*)-1)
    {
        if (tLocal2.a00[nLocal1].n0A & 771)
        {
            nLocal3 |= 8;
        }
        if (tLocal2.a00[nLocal1].n0A & 0x604)
        {
            nLocal3 |= 4;
        }
        ++nLocal1;
    }
    if (pArg3 != (void*)-1)
    {
        if (tLocal2.a00[nLocal1].n0A & 16)
        {
            nLocal3 |= 2;
        }
        if (tLocal2.a00[nLocal1].n0A & 0x407)
        {
            nLocal3 |= 4;
        }
    }
    return nLocal3;
}
