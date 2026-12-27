// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct UNIT;
struct ROOM;
struct Object_14060FFE0;
struct Object_14060FFE0
{
    char _unk0x00[0x11D];
    unsigned char n11D;                 // 0x11D
};

extern char g_0000000145C54540[];   // 0x0000000145C54540
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014061BDA0(UNIT*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
int sub_00000001409E86B0(D2DynamicPathStrc*);   // 0x00000001409E86B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool sub_00000001409FBE30(UNIT*);   // 0x00000001409FBE30
// iblis: differs the types here are placeholders, and the code is the same
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560

extern int g_0000000145C54518[];   // 0x0000000145C54518

// 0x000000014060FFE0
void sub_000000014060FFE0(void* pArg1, int nArg2, int nArg3)
{
    if (nArg3 && sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 25))
    {
        return;
    }
    if (UnitGetType((UNIT*)pArg1) == 1 && UnitGetMode((UNIT const*)pArg1) == 3 && sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 3))
    {
        return;
    }
    void* pLocal1 = UNITS_GetSeed((UNIT*)pArg1);
    int nLocal2 = nArg2;
    int nLocal3 = sub_0000000140912590((UNIT*)pArg1, 140, 0);
    if (nLocal3)
    {
        nLocal2 = nLocal3;
    }
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14060FFE0* pLocal5 = (Object_14060FFE0*)sub_00000001403A83B0(nLocal4, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x6A6));
    if (!pLocal5 || pLocal5->n11D <= 0)
    {
        return;
    }
    int nLocal6 = 0;
    for (; nLocal6 < nLocal2; ++nLocal6)
    {
        void* pLocal7 = sub_00000001409F41F0((UNIT*)pArg1);
        int nLocal8;
        if (sub_00000001409E86B0((D2DynamicPathStrc*)pLocal7))
        {
            nLocal8 = sub_00000001409FBE30((UNIT*)pArg1) >> 3;
            nLocal8 = nLocal8 + sub_0000000140491090((D2SeedStrc*)pLocal1, 7) - 3;
            nLocal8 &= 7;
        }
        else
        {
            nLocal8 = (int)(long long)sub_0000000140490FC0(pLocal1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x6BB);
        }
        int nLocal9 = 0;
        int nLocal10 = 0;
        int nLocal11 = 0;
        void* pLocal12 = UnitGetRoom((UNIT*)pArg1);
        int nLocal13 = nLocal8;
        for (; nLocal13 != (nLocal8 - 1 & 7); nLocal13 = nLocal13 + 1 & 7)
        {
            nLocal9 = UnitGetGameX((UNIT*)pArg1) + g_0000000145C54518[nLocal13];
            nLocal10 = UnitGetGameY((UNIT*)pArg1) + ((int*)g_0000000145C54540)[nLocal13];
            if (!COLLISION_CheckMask((ROOM*)pLocal12, nLocal9, nLocal10, 1))
            {
                nLocal11 = 1;
                break;
            }
        }
        if (!nLocal11)
        {
            break;
        }
        int nLocal14 = pLocal5->n11D << 1;
        int nLocal15 = sub_0000000140491100(pLocal1, nLocal14) + 18;
        sub_000000014061BDA0((UNIT*)pArg1, nLocal15, nLocal9, nLocal10, 0, 1, -1, 0, 0);
    }
}
