// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403837F0;
struct Object_1403A8960;
struct Object_1404A6E70;
struct Object_1404A77A0;
struct Object_1404A7830;
struct Object_1404A7910;
struct UNIT;
struct Object_14049F820;
struct Object_14049F820_1;
struct Object_14049F820
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    Object_14049F820_1* p10;            // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* _unk0x20[2];
    int n30;                            // 0x30
    int _unk0x34;
};
struct Object_14049F820_1
{
    int n00;                            // 0x00
};

extern int g_0000000149D5E174;   // 0x0000000149D5E174
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140368280();   // 0x0000000140368280
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
void* sub_00000001403A8960(Object_1403A8960*);   // 0x00000001403A8960
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
bool sub_0000000140403D80();   // 0x0000000140403D80
void* sub_0000000140488E00(unsigned int);   // 0x0000000140488E00
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
bool sub_00000001404A02E0(int);   // 0x00000001404A02E0
int sub_00000001404A4650(int, UNIT*, int, int);   // 0x00000001404A4650
int sub_00000001404A7260(Object_1404A6E70*);   // 0x00000001404A7260
int sub_00000001404A74F0(Object_1404A6E70*);   // 0x00000001404A74F0
int sub_00000001404A7770(void*);   // 0x00000001404A7770
int sub_00000001404A77A0(Object_1404A77A0*);   // 0x00000001404A77A0
int sub_00000001404A77D0(void*);   // 0x00000001404A77D0
int sub_00000001404A7800(void*);   // 0x00000001404A7800
int sub_00000001404A7830(Object_1404A7830*);   // 0x00000001404A7830
int sub_00000001404A78A0(void*);   // 0x00000001404A78A0
int sub_00000001404A7910(Object_1404A7910*);   // 0x00000001404A7910
int sub_00000001404A79A0(void*);   // 0x00000001404A79A0
int sub_00000001404A7A30(void*);   // 0x00000001404A7A30
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void* sub_00000001405E4FF0(void*, int);   // 0x00000001405E4FF0
void* sub_00000001405EFB30(void*);   // 0x00000001405EFB30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014049F820
int sub_000000014049F820(void* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    if (sub_0000000140403D80() && nArg2 != 6)
    {
        return 0;
    }
    if (g_0000000149D5E174 && !sub_0000000140336790() && (nArg3 || nArg4))
    {
        return 0;
    }
    g_0000000149D5E174 = 1;
    Object_14049F820 tLocal1;
    memset(&tLocal1, 0, 56);
    tLocal1.n00 = 0;
    tLocal1.p08 = pArg1;
    int nLocal2 = sub_000000014039CF70((UNIT*)pArg1);
    void* pLocal3 = sub_000000014051D4C0();
    tLocal1.n30 = nLocal2;
    if (sub_00000001404A02E0(nArg2) && sub_00000001405EFB30(sub_00000001403A8960((Object_1403A8960*)pLocal3)))
    {
        tLocal1.p10 = (Object_14049F820_1*)sub_00000001405EFB30(sub_00000001403A8960((Object_1403A8960*)pLocal3));
    }
    else
    {
        if (sub_0000000140336790() && sub_00000001404A02E0(nArg2))
        {
            if (nLocal2 != -1)
            {
                void* pLocal4 = sub_00000001403A8AB0(pLocal3);
                tLocal1.p10 = (Object_14049F820_1*)sub_00000001405E4FF0(pLocal4, nLocal2);
            }
            else
            {
                tLocal1.p10 = (Object_14049F820_1*)sub_0000000140488E00(nLocal2);
            }
        }
        else
        {
            tLocal1.p10 = (Object_14049F820_1*)sub_0000000140488E00(nLocal2);
            if (!sub_0000000140336790() && sub_0000000140368280() && tLocal1.p10 && tLocal1.p10->n00 != 4)
            {
                sub_0000000140488FD0(nLocal2);
            }
        }
    }
    tLocal1.n18 = nArg3;
    tLocal1.n1C = nArg4;
    if (tLocal1.p10)
    {
        switch (UnitGetType((UNIT*)tLocal1.p10))
        {
        case 2:
        case 4:
            tLocal1.n18 = UnitGetGameX((UNIT*)tLocal1.p10);
            tLocal1.n1C = UnitGetGameY((UNIT*)tLocal1.p10);
        }
    }
    if (*(unsigned char*)((char*)&nArg5 + 1) && StatsGetCurrentStat((UNIT*)tLocal1.p08, 10, 0))
    {
        tLocal1.n00 |= 64;
    }
    if (nArg5)
    {
        tLocal1.n00 |= 32;
    }
    switch (nArg2)
    {
    case 0:
        if (tLocal1.p10)
        {
            sub_0000000140488F20(nLocal2, tLocal1.p10);
        }
        else
        {
            sub_0000000140488FD0(nLocal2);
        }
    case 7:
        tLocal1.n00 |= 5;
        return sub_00000001404A7260((Object_1404A6E70*)(&tLocal1));
    case 1:
        tLocal1.n00 |= 9;
        return sub_00000001404A74F0((Object_1404A6E70*)(&tLocal1));
    case 2:
        sub_0000000140488FD0(nLocal2);
        tLocal1.n00 |= 17;
        return sub_00000001404A7770(&tLocal1);
    case 3:
        if (tLocal1.p10)
        {
            sub_0000000140488F20(nLocal2, tLocal1.p10);
        }
        else
        {
            sub_0000000140488FD0(nLocal2);
        }
        tLocal1.n00 |= 6;
        return sub_00000001404A77A0((Object_1404A77A0*)(&tLocal1));
    case 4:
        tLocal1.n00 |= 10;
        return sub_00000001404A77D0(&tLocal1);
    case 5:
        sub_0000000140488FD0(nLocal2);
        tLocal1.n00 |= 18;
        return sub_00000001404A7800(&tLocal1);
    case 6:
    {
        if (!UnitIsDead((UNIT*)pArg1))
        {
            int nLocal5 = 1;
                int nLocal6;
            sub_00000001404A4650(sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal6), &nLocal5)), (UNIT*)pArg1, nArg3, nArg4);
        }
        return 1;
    }
    case 8:
        tLocal1.n00 |= 9;
        return sub_00000001404A74F0((Object_1404A6E70*)(&tLocal1));
    case 9:
        tLocal1.n00 |= 6;
        return sub_00000001404A77A0((Object_1404A77A0*)(&tLocal1));
    case 10:
        tLocal1.n00 |= 10;
        return sub_00000001404A77D0(&tLocal1);
    case 11:
        sub_0000000140488FD0(nLocal2);
        tLocal1.n00 |= 516;
        return sub_00000001404A7910((Object_1404A7910*)(&tLocal1));
    case 12:
        tLocal1.n00 |= 520;
        return sub_00000001404A79A0(&tLocal1);
    case 13:
        sub_0000000140488FD0(nLocal2);
        tLocal1.n00 |= 528;
        return sub_00000001404A7A30(&tLocal1);
    case 14:
        tLocal1.n00 |= 0x405;
        return sub_00000001404A7830((Object_1404A7830*)(&tLocal1));
    case 15:
        tLocal1.n00 |= 0x409;
        return sub_00000001404A78A0(&tLocal1);
    case 16:
        tLocal1.n00 |= 0x406;
        return sub_00000001404A7830((Object_1404A7830*)(&tLocal1));
    case 17:
        tLocal1.n00 |= 0x40A;
        return sub_00000001404A78A0(&tLocal1);
    default:
        return 1;
    }
}
