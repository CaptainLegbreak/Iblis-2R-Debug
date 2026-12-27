// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;

int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
void sub_00000001404AE170(UNIT*, UNIT*, int, int);   // 0x00000001404AE170
int sub_00000001404AE240(UNIT*, UNIT*, unsigned char, int, int);   // 0x00000001404AE240
void sub_00000001404AE440(UNIT*, unsigned char, int, int);   // 0x00000001404AE440
void sub_00000001404AE700(UNIT*);   // 0x00000001404AE700
void sub_00000001404AE780(void*, int);   // 0x00000001404AE780
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0

// 0x00000001404AF410
void sub_00000001404AF410(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    if (MONSTERS_IsDead((UNIT*)pArg1))
    {
        return;
    }
    if (nLocal1 != 1)
    {
        return;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!sub_000000014049F0B0(nLocal2, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonClient.cpp", 858), 2))
    {
        sub_00000001404AE780(pArg1, 20);
        sub_00000001404AE700((UNIT*)pArg1);
        return;
    }
    int nLocal3 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 100);
    if (nLocal3 < 40)
    {
        sub_00000001404AE780(pArg1, 20);
        sub_00000001404AE700((UNIT*)pArg1);
        return;
    }
    else
    {
        if (nLocal3 < 60 && pArg2)
        {
            sub_00000001404AE170((UNIT*)pArg1, (UNIT*)pArg2, 0, 6);
            return;
        }
        if (nLocal3 < 80 && pArg2)
        {
            sub_00000001404AE240((UNIT*)pArg1, (UNIT*)pArg2, 8, 1, 4);
            return;
        }
        sub_00000001404AE440((UNIT*)pArg1, 8, 1, 4);
    }
}
