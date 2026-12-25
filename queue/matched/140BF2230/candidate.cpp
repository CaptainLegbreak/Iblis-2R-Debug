// Takes back every skill point a player has spent.
struct D2ClientStrc;
struct Object_1409D5AE0;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int sub_00000001409DA550(unsigned char, int);   // 0x00000001409DA550
int sub_00000001409DA400(unsigned char, int, int);   // 0x00000001409DA400
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
void sub_0000000140BF28F0(UNIT*, int, int, int);   // 0x0000000140BF28F0
void sub_0000000140C79240(D2ClientStrc* pClient, UNIT* hUnit, unsigned short nSkillId, int nSkillLevel, int bRemove);   // 0x0000000140C79240
// iblis: differs the last two arguments are stored here as ints
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
void D2GAME_UpdatePlayerVitals(void* ptGame, void* hUnit);   // 0x0000000140C64C90
void sub_0000000140C65320(void*, void*, int);   // 0x0000000140C65320

// 0x0000000140BF2230
void sub_0000000140BF2230(D2GameStrc* ptGame, UNIT* hUnit)
{
    if (!hUnit || UnitGetType(hUnit) != 0)
        return;
#line 4742 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    int nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    int nSkills = sub_00000001409DA550(ptGame->gameVersion, nClassId);
    int nPoints = 0;
    for (int i = 0; i < nSkills; ++i)
    {
        int nSkillId = sub_00000001409DA400(ptGame->gameVersion, nClassId, i);
        void* hSkill = sub_00000001409D4A50(hUnit, nSkillId, -1);
        if (!hSkill)
            continue;
        nPoints += SkillsGetLevel(hUnit, (Object_1409D5AE0*)hSkill, 0, 0);
        sub_0000000140BF28F0(hUnit, nSkillId, 0, 1);
        sub_0000000140C79240(UnitGetClient(hUnit), hUnit, (unsigned short)nSkillId, 0, 1);
    }
    sub_0000000140912830(hUnit, 5, nPoints, 0);
    D2GAME_UpdatePlayerVitals(ptGame, hUnit);
    sub_0000000140C65320(ptGame, hUnit, 1);
}
