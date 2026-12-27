// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_14061C070;
struct Object_1409E9B00_1;
struct UNIT;
struct ROOM;
struct Record_1400C5F30;
struct Room;
struct Object_14061C6E0;
struct Object_14061C6E0_1;
struct Object_14061C6E0_2;
struct Object_14061C6E0
{
    char _unk0x00[0x154];
    unsigned char n154;                 // 0x154
    char _unk0x155[0x8];
    unsigned char n15D;                 // 0x15D
    char _unk0x15E[0x1];
    unsigned char n15F;                 // 0x15F
    char _unk0x160[0x40];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                 // 0x1A8
    unsigned char n1A9;                 // 0x1A9
    unsigned char n1AA;                 // 0x1AA
    char _unk0x1AB[0x2];
    unsigned char n1AD;                 // 0x1AD
};
struct Search_14061C6E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_14061C6E0_1
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
};
struct Object_14061C6E0_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};

extern Object_14061C070 g_0000000149970990[];   // 0x0000000149970990
extern int gnGameType;   // 0x0000000149D2BB1C
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039A770(void*);   // 0x000000014039A770
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int GFXUTIL_TestMotionFlags(void*);   // 0x00000001405F23A0
void* sub_00000001406198A0(UNIT*, UNIT*, int);   // 0x00000001406198A0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void* sub_00000001409A2E60(unsigned char, ROOM*, int, int, int(*)(bool,void*,void*), void*, int, int);   // 0x00000001409A2E60
int sub_00000001409E86B0(D2DynamicPathStrc*);   // 0x00000001409E86B0
int sub_00000001409E9B00(void*, Object_1409E9B00_1*);   // 0x00000001409E9B00
unsigned short sub_00000001409E9C70(D2DynamicPathStrc*);   // 0x00000001409E9C70
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F5610(UNIT*, int);   // 0x00000001409F5610
// iblis: differs the types here are placeholders, and the code is the same
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409F97A0(UNIT*, float);   // 0x00000001409F97A0
void sub_00000001409F9880(UNIT*, float);   // 0x00000001409F9880
void sub_00000001409F9960(UNIT*, int, int, float);   // 0x00000001409F9960
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0
int sub_0000000140A651C0(UNIT*, float, unsigned char);   // 0x0000000140A651C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void sub_0000000140AF0750(UNIT*, int, float);   // 0x0000000140AF0750
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF15F0(UNIT*);   // 0x0000000140AF15F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014061C6E0
void MISSILE_CltDoCommon(void* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14061C6E0* pLocal2 = (Object_14061C6E0*)sub_00000001403A81B0(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1F1E));
    pLocal2 || (_wassert(L"ptStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1F1F), 0);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = 0;
    switch (gnGameType)
    {
    case 0:
    case 5:
    case 7:
    {
        void* pLocal4 = sub_000000014039A770(pArg1);
        if (pLocal4 == sub_000000014039CEC0(sub_0000000140367E00()))
        {
            nLocal3 = 1;
        }
    }
    default:
    {
L_61C7BA:;
        int nLocal5 = MISSILE_GetFramesLeft((UNIT*)pArg1) <= sub_0000000140AF15F0((UNIT*)pArg1);
        if (nLocal5 && sub_0000000140AF0A60((UNIT*)pArg1) > pLocal2->n15D)
        {
            sub_00000001409F4060((UNIT*)pArg1, 0);
        }
        if (!GFXUTIL_TestMotionFlags(pArg1))
        {
            sub_00000001406198A0((UNIT*)pArg1, 0, 1);
            return;
        }
        if (nLocal5)
        {
            if (!pLocal2->n15F)
            {
                if (!sub_00000001409FB4E0((UNIT*)pArg1))
                {
                    sub_00000001409F97A0((UNIT*)pArg1, fArg2);
                }
            }
            else
            {
                if (pLocal2->n1A8)
                {
                    if (MISSILE_GetFramesLeft((UNIT*)pArg1) <= pLocal2->n1A0 - pLocal2->n1AA + 1)
                    {
                        sub_00000001409F9880((UNIT*)pArg1, fArg2);
                    }
                    else
                    {
                        sub_00000001409F9960((UNIT*)pArg1, pLocal2->n1A9, pLocal2->n1AA, fArg2);
                    }
                }
                else
                {
                    sub_00000001409F9880((UNIT*)pArg1, fArg2);
                }
            }
        }
        void* pLocal6 = sub_00000001409F41F0((UNIT*)pArg1);
        if (sub_00000001409E86B0((D2DynamicPathStrc*)pLocal6))
        {
            sub_0000000140A651C0((UNIT*)pArg1, fArg2, 1);
        }
        sub_0000000140AF0750((UNIT*)pArg1, 1, fArg2);
        if (MISSILE_GetFramesLeft((UNIT*)pArg1) <= 0)
        {
            sub_00000001406198A0((UNIT*)pArg1, 0, 0);
            return;
        }
        if (!nLocal5)
        {
            break;
        }
        if (pLocal2->n154 > 0)
        {
            int nLocal7 = 0;
            void* pLocal8 = sub_000000014039A770(pArg1);
            if (!pLocal8)
            {
                nLocal7 = 1;
            }
            else
            {
                void* pLocal9 = UnitGetRoom((UNIT*)pLocal8);
                if (pLocal9 && DungeonTestRoomTown((Room*)pLocal9))
                {
                    nLocal7 = 1;
                }
            }
            if (nLocal7 && MISSILE_GetFramesLeft((UNIT*)pArg1) >= pLocal2->n154)
            {
                sub_0000000140AF0560((UNIT*)pArg1, pLocal2->n154);
                if (!pLocal2->n15F)
                {
                    int nLocal10 = pLocal2->n1A0 - pLocal2->n154;
                    if (nLocal10 > 0)
                    {
                        sub_00000001409F5610((UNIT*)pArg1, nLocal10);
                    }
                }
            }
        }
        int nLocal11 = UnitGetMode((UNIT const*)pArg1);
        if (!nLocal11)
        {
            break;
        }
        unsigned short nLocal12 = sub_00000001409E9C70((D2DynamicPathStrc*)pLocal6);
        if (nLocal12 & 5)
        {
            sub_00000001406198A0((UNIT*)pArg1, 0, 1);
            return;
        }
        if (nLocal11 == 6)
        {
            break;
        }
        Search_14061C6E0 tSearch = { pArg1, sub_000000014039A770(pArg1), pLocal2 };
        if (pLocal2->n1AD && nLocal12)
        {
                void* pLocal14;
            int nLocal13 = sub_00000001409E9B00(pLocal6, (Object_1409E9B00_1*)(&pLocal14));
            void* pLocal15 = UnitGetRoom((UNIT*)pArg1);
            void* pLocal16 = 0;
            int nLocal17 = 0;
            for (; nLocal17 < nLocal13; ++nLocal17)
            {
                int nLocal18 = GetCachedSizeX((UNIT*)pArg1);
                void* pLocal19 = ((Object_14061C6E0_1*)g_0000000149970990)[nLocal11].p00;
                int nLocal20 = ((Object_14061C6E0_2*)pLocal14)[nLocal17].n02;
                int nLocal21 = ((Object_14061C6E0_2*)pLocal14)[nLocal17].n00;
                pLocal16 = sub_00000001409A2E60(nLocal1, (ROOM*)pLocal15, nLocal21, nLocal20, (int(*)(bool,void*,void*))pLocal19, &tSearch, nLocal18, 448);
                if (pLocal16 && !UnitIsDead((UNIT*)pLocal16))
                {
                    sub_00000001406198A0((UNIT*)pArg1, (UNIT*)pLocal16, 0);
                    return;
                }
            }
        }
        if (nLocal3 && sub_0000000140AF0A60((UNIT*)pArg1) == 1 && sub_00000001409E86B0((D2DynamicPathStrc*)pLocal6))
        {
            nLocal3 = 0;
            goto L_61C7BA;
        }
    }
    }
}
