// Speeds up a unit's animations for a skill by a stat list of its own, once.
struct D2StatListStrc;
struct D2StatListExStrc;
struct UNIT;
enum class GameVersion : unsigned char { Invalid = 0 };
struct StatList;
struct Unit;
typedef Unit* UnitHandle; typedef StatList* StatListHandle;

void* sub_0000000140911CF0(UNIT*, int, int, int, int, int);   // 0x0000000140911CF0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140914C00(void* hStatList, int nSkillId);   // 0x0000000140914C00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
int StatListSetStat(GameVersion, StatListHandle, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(const UNIT*);   // 0x00000001409F3830
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BF7850
void sub_0000000140BF7850(UNIT* hUnit, int nAnimRate, int nSkillId)
{
#line 5347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    void* hStatList = sub_0000000140911CF0(hUnit, 0, UnitGetIdEx(hUnit, __FILE__, __LINE__), nSkillId, -1, -1);
    if (hStatList)
        return;
#line 5351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    int nUnitId = UnitGetIdEx(hUnit, __FILE__, __LINE__);
    int nUnitType = UnitGetType(hUnit);
    hStatList = sub_0000000140914660(4, 0, nUnitType, nUnitId);
    if (!hStatList)
        return;
    sub_0000000140914A40((D2StatListStrc*)hStatList, 0);
    sub_0000000140914C00(hStatList, nSkillId);
    sub_0000000140911120(hUnit, (D2StatListExStrc*)hStatList, 1);
    StatListSetStat((GameVersion)UnitGetGameVersion(hUnit), (StatListHandle)hStatList, 68, nAnimRate, 0);
#line 5359 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    UnitUpdateAnimRateAndVel(hUnit, (void*)__FILE__, __LINE__);
}
