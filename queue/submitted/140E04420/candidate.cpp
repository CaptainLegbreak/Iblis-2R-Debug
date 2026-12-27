// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C16DB0;
struct Object_140C16F40;
struct Object_140C18400_1;
struct ROOM;
struct UNIT;
struct D2GameStrc;
struct Object_140E04420_1;
struct Object_140E04420_2;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
};
struct Object_140E04420_1
{
    void* p00;                          // 0x00
};
struct Object_140E04420_2
{
    void* _unk0x00[6];
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
void* DUNGEON_GetRoomFromAct(void*);   // 0x000000014090C5E0
// iblis: differs the types here are placeholders, and the code is the same
int RoomGetLevelID(void*);   // 0x000000014090C630
void* sub_000000014090DF40(void*);   // 0x000000014090DF40
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the object is seen here through a placeholder type of this unit
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void MONSTERMODE_GetModeChangeInfo(void*, int, Object_140C16DB0*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(Object_140C18400_1*, Object_140C16F40*, int);   // 0x0000000140C16F40

// 0x0000000140E04420
void MONSTER_ResetMonsterModesInLevel(D2GameStrc* pArg1, short nArg2, short nArg3, int nArg4)
{
    unsigned char nLocal1 = sub_00000001409A5C40(pArg1->gameVersion, nArg4);
    void* pLocal2 = &pArg1->n190;
    if (!((Object_140E04420_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(unsigned long long)(unsigned int)nLocal1))->p00)
    {
        return;
    }
    void* pLocal3 = &pArg1->n190;
    void* pLocal4 = DUNGEON_GetRoomFromAct(((Object_140E04420_1*)((Class_140BA3D00*)pLocal3)->operator[]((void*)(unsigned long long)(unsigned int)nLocal1))->p00);
    for (; pLocal4; pLocal4 = sub_000000014090DF40(pLocal4))
    {
        if (nArg4 && RoomGetLevelID((ROOM*)pLocal4) != nArg4)
        {
            continue;
        }
        void* pLocal5 = sub_000000014090E170(pLocal4);
        while (pLocal5)
        {
            void* pLocal6 = sub_00000001409F4150((UNIT*)pLocal5);
            if (UnitGetType((UNIT*)pLocal5) == 1 && ((short)UnitGetClassEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 919) == nArg2 || (short)UnitGetClassEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 920) == nArg3) && !UnitIsDead((UNIT*)pLocal5) && !sub_00000001409136A0((UNIT*)pLocal5))
            {
                Object_140E04420_2 tLocal7;
                MONSTERMODE_GetModeChangeInfo(pLocal5, 0, (Object_140C16DB0*)(&tLocal7));
                D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal7), 1);
            }
            pLocal5 = pLocal6;
        }
    }
}
