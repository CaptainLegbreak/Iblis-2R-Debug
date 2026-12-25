// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;

extern int g_0000000149D5B99C;   // 0x0000000149D5B99C
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* UnitGetCenterRoom();   // 0x000000014039E720
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void sub_0000000140493980(int);   // 0x0000000140493980
void sub_0000000140493A10(int, int);   // 0x0000000140493A10
void sub_0000000140493A80(int);   // 0x0000000140493A80
int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x00000001404933B0
int sub_00000001404933B0(int nArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal2 = UNITS_GetSeed((UNIT*)pLocal1);
    void* pLocal3 = UnitGetCenterRoom();
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = RoomGetLevelID(pLocal3);
    unsigned char nLocal5 = sub_00000001409A5C40(UnitGetGameVersion((UNIT const*)pLocal1), nLocal4);
    if (nLocal5 != 4)
    {
        sub_0000000140493A10(0, 0);
        sub_0000000140493A80(nLocal4);
        return 0;
    }
    sub_0000000140493A80(nLocal4);
    int nLocal6 = 0;
    int nLocal7 = 0;
    switch (nLocal4)
    {
    case 109:
    case 110:
    case 111:
    case 112:
    {
        g_0000000149D5B99C = 0;
        nLocal7 = 25;
        break;
    }
    case 117:
    {
        g_0000000149D5B99C = 1;
        nLocal7 = 0;
        break;
    }
    case 120:
    case 121:
    case 137:
    {
        nLocal6 = 1;
        g_0000000149D5B99C = 1;
        nLocal7 = 0;
    }
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal2, 100) < nLocal7 && !nArg1)
    {
        sub_0000000140493A10(0, 0);
    }
    else
    {
        sub_0000000140493980(nLocal6);
        int nLocal8 = nArg1;
        sub_0000000140493A10(1, nLocal8);
    }
    return 0;
}
