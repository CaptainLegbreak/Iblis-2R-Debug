// Gives a skeleton or a skeletal mage its strength by its class.
struct D2GameStrc;
struct Object_140E31E80;
struct UNIT;

int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void sub_0000000140E31E80(Object_140E31E80*, UNIT*, void*, int, int, int);   // 0x0000000140E31E80
void sub_0000000140E31FF0(UNIT* hUnit, void* hPet, int nSkillId, int nSkillLevel, int nCastId);   // 0x0000000140E31FF0
// iblis: differs this caller also passes the cast id, which the function does not read

// 0x0000000140E320D0
void sub_0000000140E320D0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPet, int nSkillId, int nSkillLevel, int nCastId)
{
#line 1407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    switch (UnitGetClassEx(hPet, __FILE__, __LINE__))
    {
    case 363:
        sub_0000000140E31E80((Object_140E31E80*)ptGame, hUnit, hPet, nSkillId, nSkillLevel, nCastId);
        break;
    case 364:
        sub_0000000140E31FF0(hUnit, hPet, nSkillId, nSkillLevel, nCastId);
        break;
    }
}
