// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14048DE90;
struct Object_14048E050;
struct Object_1409F7770;
struct Object_1409F7770_1;
struct UNIT;
struct Object_140408FC0;
struct Object_140408FC0_1;
struct Object_140408FC0_2;
struct Object_140408FC0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x8];
};
struct Object_140408FC0_1
{
    long long _unk0x00[2];
};
struct Object_140408FC0_2
{
    long long _unk0x00[128];
};

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
extern void* g_0000000149D2BAB0;   // 0x0000000149D2BAB0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void sub_0000000140408B00(UNIT*, int*, int*, void*);   // 0x0000000140408B00
void sub_000000014048DE90(Object_14048DE90*, int*, int*, int*, int*);   // 0x000000014048DE90
void sub_000000014048E050(Object_14048E050*, int*, int*);   // 0x000000014048E050
void sub_00000001409F7770(Object_1409F7770*, Object_1409F7770_1*);   // 0x00000001409F7770

// 0x0000000140408FC0
void sub_0000000140408FC0(void* pArg1)
{
    int nLocal1 = sub_00000001403F2ED0();
    if (pArg1 == sub_000000014039CEC0(sub_0000000140367E00()))
    {
        return;
    }
    Object_140408FC0 tLocal2;
    sub_000000014048DE90((Object_14048DE90*)g_0000000149D2BAB0, (int*)(&tLocal2), &tLocal2.n04, &tLocal2.n08, &tLocal2.n0C);
    int nLocal4;
    int nLocal3;
    sub_000000014048E050((Object_14048E050*)g_0000000149D2BAB0, &nLocal3, &nLocal4);
    tLocal2.n10 = nLocal3;
    tLocal2.n14 = nLocal4;
    tLocal2.n18 = nLocal3 + tLocal2.n08 - tLocal2.n00;
    tLocal2.n1C = nLocal4 + tLocal2.n0C - tLocal2.n04;
    *(Object_140408FC0_1*)(&tLocal2.n20) = *(Object_140408FC0_1*)(&tLocal2.n10);
    int nLocal5;
    sub_00000001409F7770((Object_1409F7770*)pArg1, (Object_1409F7770_1*)(&nLocal5));
    int nLocal6;
    nLocal6 = nLocal6 + -tLocal2.n24 - 70;
    nLocal5 += -tLocal2.n20;
    switch (nLocal1)
    {
    case 1:
        nLocal5 -= g_00000001499557E0 / 4;
        if (nLocal5 > g_00000001499557E0 / 2)
        {
            return;
        }
        break;
    case 2:
        nLocal5 += g_00000001499557E0 / 4;
        if (nLocal5 < g_00000001499557E0 / 2)
        {
            return;
        }
    }
    if (nLocal6 > 0 && nLocal6 < g_00000001499557E0 && nLocal5 > -50 && nLocal5 < g_00000001499557E4 + 50)
    {
        int nLocal8;
        Object_140408FC0_2 tLocal9;
        int nLocal7;
        sub_0000000140408B00((UNIT*)pArg1, &nLocal7, &nLocal8, &tLocal9);
    }
}
