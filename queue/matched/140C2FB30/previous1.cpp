// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2DamageStrc;
struct D2GameStrc;
struct Object_140BC19B0;
struct Object_140C026E0;
struct Object_140C50350_1;
struct Object_140C50C20;
struct Object_140E76220;
struct ROOM;
struct Record_1400C5F30;
struct UNIT;
struct Object_140C2FB30;
struct Object_140C2FB30_1;
struct Object_140C2FB30_2;
struct Object_140C2FB30_3;
struct Object_140C2FB30_4;
struct Object_140C2FB30_5;
struct Object_140C2FB30_6;
struct Object_140C2FB30_7;
struct Object_140C2FB30_8;
struct Object_140C2FB30
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x69];
    int n170;                           // 0x170
    char _unk0x174[0x1A91C];
    unsigned char n1AA90;               // 0x1AA90
};
struct Object_140C2FB30_1
{
    char _unk0x00[0x24];
    unsigned char a24[10];
    short n2E;                          // 0x2E
    short n30;                          // 0x30
    char _unk0x32[0x17C];
    unsigned char n1AE;                 // 0x1AE
    unsigned char n1AF;                 // 0x1AF
    unsigned char n1B0;                 // 0x1B0
    char _unk0x1B1[0x2];
    unsigned char n1B3;                 // 0x1B3
    unsigned char n1B4;                 // 0x1B4
};
struct Object_140C2FB30_2
{
    void* _unk0x00[4];
};
struct Object_140C2FB30_3
{
    void* _unk0x00[3];
};
struct Object_140C2FB30_4
{
    long long _unk0x00[5];
};
struct Object_140C2FB30_5
{
    void* _unk0x00[4];
};
struct Object_140C2FB30_6
{
    void* _unk0x00[3];
};
struct Object_140C2FB30_7
{
    long long _unk0x00[5];
};
struct Object_140C2FB30_8
{
    long long _unk0x00[48];
};

struct DamageCallbackStorage
{
    ~DamageCallbackStorage();   // 0x0000000140BC1940
    void* _unk0x00[1];
};
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
typedef void(*Fn_gpfnMissileHit)(void*,void*,int);
extern Fn_gpfnMissileHit gpfnMissileHit[];   // 0x00000001499C8270
typedef void(*Fn_g_00000001499C84B0)(void*,void*,void*,void*);
extern Fn_g_00000001499C84B0 g_00000001499C84B0[];   // 0x00000001499C84B0
extern int gnMissileHitFuncs;   // 0x00000001499C8644
extern int g_00000001499C8648;   // 0x00000001499C8648
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
int sub_00000001409A1EA0(void*, int, int, int, int);   // 0x00000001409A1EA0
// iblis: differs the caller passes 4 bytes
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140A35FE0(void*, int, int, int, int);   // 0x0000000140A35FE0
void sub_0000000140AF0BC0(UNIT*, UNIT*);   // 0x0000000140AF0BC0
int sub_0000000140AF0F10(UNIT*, UNIT*);   // 0x0000000140AF0F10
int sub_0000000140AF2B00(UNIT*);   // 0x0000000140AF2B00
void* DamageList(void*);   // 0x0000000140BC1400
void sub_0000000140BC19B0(Object_140BC19B0*);   // 0x0000000140BC19B0
void* sub_0000000140C026E0(Object_140C026E0*);   // 0x0000000140C026E0
int MISSMODE_RollMissileHit(void*, void*, void*);   // 0x0000000140C31D00
void sub_0000000140C31D80(void*, void*, UNIT*, void*);   // 0x0000000140C31D80
void MISSMODE_FillDamageParams(D2GameStrc*, UNIT*, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C32240
int MISSMODE_IsUnitTypeValidForMissileMode(void*, int);   // 0x0000000140C460E0
int sub_0000000140C46160(UNIT*);   // 0x0000000140C46160
void* sub_0000000140C4FF40(void*, void*, void*, void*);   // 0x0000000140C4FF40
void* sub_0000000140C50040(void*, void*, void*, void*);   // 0x0000000140C50040
void* sub_0000000140C50350(Object_140C50350_1*, void*);   // 0x0000000140C50350
void sub_0000000140C503F0(void*, void*);   // 0x0000000140C503F0
void sub_0000000140C50C20(Object_140C50C20*);   // 0x0000000140C50C20
void sub_0000000140C50CA0(void*);   // 0x0000000140C50CA0
UNIT* SUNIT_GetOwner(void*, void*);   // 0x0000000140C99D50
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
void sub_0000000140DDCD50(void*, void*, void*);   // 0x0000000140DDCD50
void sub_0000000140DEEE70(void*, UNIT*, unsigned char, int, int, int);   // 0x0000000140DEEE70
int sub_0000000140E76220(void*, int, Object_140E76220*, void*, void*, void*);   // 0x0000000140E76220

// 0x0000000140C2FB30
int MISSMODE_SrvDmgHitHandler(Object_140C2FB30* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    int nLocal4 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1F31);
    unsigned char nLocal5 = pArg1->n106;
    Object_140C2FB30_1* pLocal6 = (Object_140C2FB30_1*)sub_00000001403A81B0(nLocal5, nLocal4);
    void* pLocal7 = SUNIT_GetOwner(pArg1, pArg2);
    int nLocal8 = 2;
    int nLocal9 = 3;
    int nLocal10 = 0;
    if (pLocal6->a24[0] & ((int*)gdwBitMasks)[1])
    {
        nLocal8 = 0;
    }
    if (pArg3)
    {
        if (pLocal6->n1B0)
        {
            int nLocal11 = pArg1->n170;
            int nLocal12 = UnitGetType((UNIT*)pArg3);
            int nLocal13 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1F42);
            int nLocal14 = GetUnitCastId((UNIT*)pArg2);
            void* pLocal15 = &pArg1->n1AA90;
            if (!sub_00000001409A1EA0(pLocal15, nLocal14, nLocal13, nLocal12, nLocal11))
            {
                return 1;
            }
        }
        if (sub_0000000140AF0F10((UNIT*)pArg2, (UNIT*)pArg3))
        {
            return 1;
        }
        sub_0000000140AF0BC0((UNIT*)pArg2, (UNIT*)pArg3);
        int nLocal16 = UnitGetMode((UNIT const*)pArg2);
        void* pLocal17 = pArg3;
        if (!MISSMODE_IsUnitTypeValidForMissileMode(pLocal17, nLocal16))
        {
            return 1;
        }
        if (pLocal7 && !sub_0000000140C9D9E0(pArg1, pLocal7, pArg3) && !pLocal6->n1AF)
        {
            return 1;
        }
    }
    if (pLocal7 && pArg3 && pLocal6->a24[0] & ((int*)gdwBitMasks)[2] && (StatsGetCurrentStat((UNIT*)pLocal7, 166, 0) || sub_0000000140912590((UNIT*)pLocal7, 156, 0) || StatsGetCurrentStat((UNIT*)pLocal7, 166, 48)))
    {
        nLocal9 = sub_0000000140C46160((UNIT*)pArg2);
    }
    if (pLocal6->n1AE)
    {
        nLocal8 |= 1;
    }
    if (pArg3 && pLocal6->n1B3 && !MISSMODE_RollMissileHit(pLocal7, pArg3, pArg2))
    {
        Object_140C2FB30_2 tLocal18;
        Object_140C2FB30_3 tLocal19;
        sub_0000000140C50350((Object_140C50350_1*)(&tLocal18), sub_0000000140C4FF40(&tLocal19, &pArg1, &pArg2, &pArg3));
        Object_140C2FB30_4 tLocal20;
        DamageList(&tLocal20);
        sub_0000000140E76220(pArg1, 0, (Object_140E76220*)pArg3, pArg2, 0, &tLocal20);
        ((DamageCallbackStorage*)(&tLocal20))->DamageCallbackStorage::~DamageCallbackStorage();
        if (pLocal7)
        {
            int nLocal21 = sub_0000000140AF2B00((UNIT*)pArg2);
            void* pLocal22 = pArg3;
            sub_0000000140DEEE70(pLocal7, (UNIT*)pLocal22, 0, 0, 0, nLocal21);
        }
        if (pLocal6->n1B4 && pLocal6->n2E > 0 && pLocal6->n2E < gnMissileHitFuncs)
        {
            nLocal8 = ((int (*)(void*, void*, void*))((void*)((long long*)gpfnMissileHit)[(long long)pLocal6->n2E]))(pArg1, pArg2, pArg3);
            if (nLocal8 & 12)
            {
                int nLocal1 = 1;
                sub_0000000140C50C20((Object_140C50C20*)(&tLocal18));
                return nLocal1;
            }
        }
        int nLocal2 = 2;
        sub_0000000140C50C20((Object_140C50C20*)(&tLocal18));
        return nLocal2;
    }
    if ((pArg3 || nArg4 || pLocal6->n1B4) && nLocal9 & 2 && !nLocal10)
    {
        Object_140C2FB30_5 tLocal23;
        Object_140C2FB30_6 tLocal24;
        sub_0000000140C503F0(&tLocal23, sub_0000000140C50040(&tLocal24, &pArg1, &pArg2, &pArg3));
        Object_140C2FB30_7 tLocal25;
        DamageList(&tLocal25);
        sub_0000000140E76220(pArg1, 0, (Object_140E76220*)pArg3, pArg2, 0, &tLocal25);
        ((DamageCallbackStorage*)(&tLocal25))->DamageCallbackStorage::~DamageCallbackStorage();
        if (pLocal6->n2E > 0 && pLocal6->n2E < gnMissileHitFuncs)
        {
            nLocal8 = ((int (*)(void*, void*, void*))((void*)((long long*)gpfnMissileHit)[(long long)pLocal6->n2E]))(pArg1, pArg2, pArg3);
            if (nLocal8 & 4)
            {
                int nLocal3 = 1;
                sub_0000000140C50CA0(&tLocal23);
                return nLocal3;
            }
        }
        sub_0000000140DDCD50(pArg1, pArg2, pArg3);
        sub_0000000140C50CA0(&tLocal23);
    }
    if (pArg3 && nLocal8 & 2 && !nLocal10)
    {
        Object_140C2FB30_8 tLocal26;
        sub_0000000140C026E0((Object_140C026E0*)(&tLocal26));
        MISSMODE_FillDamageParams((D2GameStrc*)pArg1, (UNIT*)pLocal7, (UNIT*)pArg2, (UNIT*)pArg3, (D2DamageStrc*)(&tLocal26));
        if (pLocal6->n30 > 0 && pLocal6->n30 < g_00000001499C8648)
        {
            ((void (*)(void*, void*, void*, void*))((void*)((long long*)g_00000001499C84B0)[(long long)pLocal6->n30]))(pArg1, pArg2, pArg3, &tLocal26);
        }
        sub_0000000140C31D80(pArg1, pArg2, (UNIT*)pArg3, &tLocal26);
        sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal26));
    }
    if ((nLocal8 & 1 || nArg4 || nLocal10) && nLocal9 & 1)
    {
        void* pLocal27 = UnitGetRoom((UNIT*)pArg2);
        if (pLocal27)
        {
            int nLocal28 = GetCachedSizeX((UNIT*)pArg2);
            int nLocal29 = UnitGetGameY((UNIT*)pArg2);
            int nLocal30 = UnitGetGameX((UNIT*)pArg2);
            sub_0000000140A35FE0(pLocal27, nLocal30, nLocal29, nLocal28, 64);
        }
        return 2;
    }
    return 1;
}
