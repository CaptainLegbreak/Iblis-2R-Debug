// Speeds up a unit's animations for a skill by a stat list of its own, once.
struct Object_140914A40;
struct Object_1409176B0;
struct UNIT;
enum class GameVersion : unsigned char { Invalid = 0 };
struct StatList;
struct Unit;
typedef Unit* UnitHandle; typedef StatList* StatListHandle;

void* sub_0000000140911CF0(UNIT*, int, int, int, int, int);   // 0x0000000140911CF0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(Object_140914A40*, int);   // 0x0000000140914A40
void sub_0000000140914C00(void* hStatList, int nSkillId);   // 0x0000000140914C00
void sub_0000000140911120(UNIT*, Object_1409176B0*, int);   // 0x0000000140911120
int StatListSetStat(GameVersion, StatListHandle, int, int, unsigned short);   // 0x0000000140914E10
unsigned char UnitGetGameVersion(const UNIT*);   // 0x00000001409F3830
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190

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
    sub_0000000140914A40((Object_140914A40*)hStatList, 0);
    sub_0000000140914C00(hStatList, nSkillId);
    sub_0000000140911120(hUnit, (Object_1409176B0*)hStatList, 1);
    StatListSetStat((GameVersion)UnitGetGameVersion(hUnit), (StatListHandle)hStatList, 68, nAnimRate, 0);
#line 5359 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    UnitUpdateAnimRateAndVel(hUnit, (void*)__FILE__, __LINE__);
}
