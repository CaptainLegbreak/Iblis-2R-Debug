// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F097C0;
struct Object_144F097C0_1;
struct Object_144F097C0_2;
struct Object_144F097C0
{
    char _unk0x00[0x6C];
    unsigned char n6C;                  // 0x6C
};
struct Object_144F097C0_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_144F097C0_2
{
    unsigned char n00;                  // 0x00
    char n01;                           // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
};

extern char g_000000014935BCB0[];   // 0x000000014935BCB0
void sub_0000000144F09A50(void*, int, int);   // 0x0000000144F09A50
void* sub_0000000144F09A90();   // 0x0000000144F09A90

// 0x0000000144F097C0
int sub_0000000144F097C0(int nArg1)
{
    int nLocal1 = 0;
    int nLocal2 = -1;
    int nLocal3 = -1;
    int aLocal4[4];
    sub_0000000144F09A50(aLocal4, 0, 0);
    unsigned int nLocal5 = aLocal4[0];
    unsigned int nLocal6 = 0;
    if (nLocal5 >= 7)
    {
        sub_0000000144F09A50(aLocal4, 7, 0);
        nLocal6 = aLocal4[0];
    }
    if (nArg1 & 64)
    {
        sub_0000000144F09A50(aLocal4, 1, 0);
        if ((aLocal4[2] & 0xC000000) != 0xC000000)
        {
            nArg1 &= 0xFFFFFFBF;
        }
    }
    void* pLocal7;
    if (nArg1 & 64)
    {
        pLocal7 = sub_0000000144F09A90();
    }
    else
    {
        pLocal7 = (void*)1;
        if (nArg1 & 2)
        {
            pLocal7 = (void*)((long long)pLocal7 | 2);
        }
    }
    Object_144F097C0* pLocal8 = (Object_144F097C0*)g_000000014935BCB0;
    Object_144F097C0_1* pLocal9 = (Object_144F097C0_1*)pLocal8;
    void* pLocal10 = &pLocal8->n6C;
    for (; pLocal9 != pLocal10; pLocal9 = (Object_144F097C0_1*)(&pLocal9->n0C))
    {
        Object_144F097C0_2* pLocal11 = (Object_144F097C0_2*)pLocal9;
        if (pLocal11->n04 > nLocal5)
        {
            continue;
        }
        if (pLocal11->n04 == 7 && pLocal11->n08 > nLocal6)
        {
            continue;
        }
        if (pLocal11->n04 != nLocal2 || pLocal11->n08 != nLocal3)
        {
            nLocal2 = pLocal11->n04;
            nLocal3 = pLocal11->n08;
            sub_0000000144F09A50(aLocal4, nLocal2, nLocal3);
        }
        if (pLocal11->n01 >= 0 && !((long long)pLocal7 & 1ULL << pLocal11->n01))
        {
            continue;
        }
        if (!(aLocal4[(unsigned int)pLocal11->n03] & 1 << pLocal11->n02))
        {
            continue;
        }
        nLocal1 |= 1 << pLocal11->n00;
    }
    return nLocal1;
}
