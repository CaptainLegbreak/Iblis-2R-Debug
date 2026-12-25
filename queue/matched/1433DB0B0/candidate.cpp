// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DDFB0;
struct Object_1433DE310;
struct Object_1433DB0B0;
struct Object_1433DB0B0_1;
struct Object_1433DB0B0
{
    char _unk0x00[0x8];
    short n08;                          // 0x08
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x5];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_1433DB0B0_1
{
    long long _unk0x00[7];
};

void sub_00000001433D9110(void*);   // 0x00000001433D9110
void* sub_00000001433DB5C0(void*, void*, int, int);   // 0x00000001433DB5C0
char sub_00000001433DBF20(void*, int, int, char, void*, char);   // 0x00000001433DBF20
void* sub_00000001433DC450(void*, int, void*, int, int);   // 0x00000001433DC450
int sub_00000001433DC500(int);   // 0x00000001433DC500
void* sub_00000001433DDC10(void*);   // 0x00000001433DDC10
bool sub_00000001433DDFB0(Object_1433DDFB0*);   // 0x00000001433DDFB0
int Length(void*);   // 0x00000001433DE010
void sub_00000001433DE060(void*, void*);   // 0x00000001433DE060
void sub_00000001433DE0D0(void*, int*, int*);   // 0x00000001433DE0D0
void sub_00000001433DE310(Object_1433DE310*, int);   // 0x00000001433DE310
int sub_0000000143403A10(void*);   // 0x0000000143403A10
void* sub_0000000143405110(void*, void*, int);   // 0x0000000143405110
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001433DB0B0
void* sub_00000001433DB0B0(Object_1433DB0B0* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, int nArg6)
{
    if (!(char)sub_00000001433DDFB0((Object_1433DDFB0*)pArg1))
    {
        return pArg1;
    }
    int nLocal1 = Length(pArg1);
    if (pArg1->n08 & 8 && !nArg6)
    {
        if (!nArg2)
        {
            sub_00000001433DE060(pArg1, &nArg3);
            pArg1->p18 = (short*)pArg1->p18 + nArg3;
            pArg1->n10 -= nArg3;
            sub_00000001433DE310((Object_1433DE310*)pArg1, nLocal1 - nArg3);
            return pArg1;
        }
        else
        {
            sub_00000001433DE060(pArg1, &nArg2);
            if (nArg3 >= nLocal1 - nArg2)
            {
                sub_00000001433DE310((Object_1433DE310*)pArg1, nArg2);
                pArg1->n10 = nArg2;
                return pArg1;
            }
        }
    }
    if (nArg2 == nLocal1)
    {
        return sub_00000001433DB5C0(pArg1, pArg4, nArg5, nArg6);
    }
    if (!pArg4)
    {
        nArg6 = 0;
        nArg5 = nArg6;
    }
    else
    {
        if (nArg6 < 0)
        {
            nArg6 = sub_0000000143403A10((short*)pArg4 + nArg5);
        }
    }
    sub_00000001433DE0D0(pArg1, &nArg2, &nArg3);
    int nLocal2 = nLocal1 - nArg3;
    if (nArg6 > 0x7FFFFFFF - nLocal2)
    {
        sub_00000001433D9110(pArg1);
        return pArg1;
    }
    nLocal2 += nArg6;
    void* pLocal4;
    if (pArg1->n08 & 2 && nLocal2 > 27)
    {
        Object_1433DB0B0_1 tLocal3;
        sub_0000000143405110(&tLocal3, &pArg1->n0A, nLocal1);
        pLocal4 = &tLocal3;
    }
    else
    {
        pLocal4 = sub_00000001433DDC10(pArg1);
    }
    void* pLocal5 = 0;
    if (!sub_00000001433DBF20(pArg1, nLocal2, sub_00000001433DC500(nLocal2), 0, &pLocal5, 0))
    {
        return pArg1;
    }
    void* pLocal6 = sub_00000001433DDC10(pArg1);
    if (pLocal6 != pLocal4)
    {
        sub_00000001433DC450(pLocal4, 0, pLocal6, 0, nArg2);
        sub_00000001433DC450(pLocal4, nArg2 + nArg3, pLocal6, nArg2 + nArg6, nLocal1 - (nArg2 + nArg3));
    }
    else
    {
        if (nArg3 != nArg6)
        {
            sub_00000001433DC450(pLocal4, nArg2 + nArg3, pLocal6, nArg2 + nArg6, nLocal1 - (nArg2 + nArg3));
        }
    }
    sub_00000001433DC450(pArg4, nArg5, pLocal6, nArg2, nArg6);
    sub_00000001433DE310((Object_1433DE310*)pArg1, nLocal2);
    if (pLocal5)
    {
        sub_000000014533DB30(pLocal5);
    }
    return pArg1;
}
