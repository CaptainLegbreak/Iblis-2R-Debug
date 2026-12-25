// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Game;
struct Object_140C9B880;
struct Object_140C9ED20;
struct Object_140DA06A0;
struct Object_140DA1180;
struct Object_140EAC7F0;
struct Quest;
struct ROOM;
struct UNIT;
struct Unit;
struct Object_140EACAB0;
struct Object_140EACAB0_1;
struct Object_140EACAB0_2;
struct Object_140EACAB0_3;
struct Object_140EACAB0_4;
struct Object_140EACAB0
{
    char _unk0x00[0x8];
    Object_140EACAB0_3* p08;            // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                  // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x24F];
    long long a270[1];
};
struct Object_140EACAB0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140EACAB0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x3];
    unsigned char n05;                  // 0x05
    char _unk0x06[0x12];
    int n18;                            // 0x18
    char _unk0x1C[0x10];
    int n2C;                            // 0x2C
    char _unk0x30[0x38];
    void* p68;                          // 0x68
};
struct Object_140EACAB0_3
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x69];
    int n170;                           // 0x170
};
struct Object_140EACAB0_4
{
    char _unk0x00[0x98];
    int a98[1];
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the object is seen here through a placeholder type of this unit
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the object is seen here through a placeholder type of this unit
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_IterateUnitsOfType(Object_140C9B880*, int, void*, void*);   // 0x0000000140C9B880
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void PARTY_IteratePartyMembers(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void QUESTS_DebugOutput(void*, void*, void*, int);   // 0x0000000140D9F9E0
void QUESTS_StateDebug(Object_140DA06A0*, int, void*, int);   // 0x0000000140DA06A0
void* QUESTS_TriggerFX(Object_140DA1180*, unsigned char);   // 0x0000000140DA1180
void sub_0000000140DA1400(void*, void*, int);   // 0x0000000140DA1400
bool ACT2Q6_Timer_StatusCycler(void*, Object_140EAC7F0*);   // 0x0000000140EAC7F0
void sub_0000000140EAC880(D2GameStrc*, UNIT*, void*);   // 0x0000000140EAC880
int sub_0000000140EAC9A0(void*, UNIT*, void*);   // 0x0000000140EAC9A0

// 0x0000000140EACAB0
void ACT2Q6_Callback08_MonsterKilled(void* pArg1, Object_140EACAB0_1* pArg2)
{
    Object_140EACAB0* pLocal1 = (Object_140EACAB0*)pArg1;
    QUESTS_DebugOutput(pLocal1->p08, (void*)"killed duriel for quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 687);
    if (pLocal1->n11)
    {
        QUESTS_StateDebug((Object_140DA06A0*)pLocal1, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 690);
        QUESTS_CreateTimer((Quest*)pLocal1, (void*)ACT2Q6_Timer_StatusCycler, 8);
        if (pArg2->p18)
        {
            void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
            if (!sub_00000001409A5180((void**)pLocal2, 14, 0) && !sub_00000001409A5180((void**)pLocal2, 14, 3) && !sub_00000001409A5180((void**)pLocal2, 14, 4) && !sub_00000001409A5180((void**)pLocal2, 14, 5))
            {
                sub_00000001409A5220(pLocal2, 14, 5);
                unsigned short nLocal3 = sub_0000000140C9E490(pArg2->p18);
                if (nLocal3 != 0xFFFF)
                {
                    PARTY_IteratePartyMembers(pArg2->p00, nLocal3, (void*)sub_0000000140EAC880, 0);
                }
                sub_0000000140DA1400(pLocal1, pArg2, 61);
            }
        }
    }
    Object_140EACAB0_2* pLocal4 = (Object_140EACAB0_2*)(&pLocal1->n20);
    pLocal1->a270[2] = 0;
    pLocal1->a270[8] = 0;
    pLocal4->n01 = 1;
    pLocal4->p68 = UnitGetRoom((UNIT*)pArg2->p10);
    QUESTS_TriggerFX((Object_140DA1180*)pLocal1->p08, 8);
    SUNIT_IterateUnitsOfType((Object_140C9B880*)pLocal1->p08, 0, 0, (void*)sub_0000000140EAC9A0);
    if (pLocal4->n05)
    {
        void* pLocal5 = SUNIT_GetServerUnit((Object_140C9ED20*)pLocal1->p08, 2, pLocal4->n2C);
        if (pLocal5)
        {
            UNITS_ChangeAnimMode((UNIT*)pLocal5, 1);
            int nLocal6 = UnitGetClassEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 722);
            unsigned char nLocal7 = pLocal1->p08->n106;
            Object_140EACAB0_4* pLocal8 = (Object_140EACAB0_4*)sub_0000000140A82780(nLocal7, nLocal6);
            EVENT_SetEvent((Game*)pLocal1->p08, (Unit*)pLocal5, 1, pLocal1->p08->n170 + ((unsigned int)pLocal8->a98[1] >> 8), 0, 0, 0);
            pLocal4->n18 = 2;
        }
        else
        {
            pLocal4->n18 = 2;
        }
        return;
    }
    pLocal4->n18 = 2;
}
