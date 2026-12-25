// The mode a shape-shifted unit takes for one of its own.
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void D2COMMON_11013_ConvertMode(UNIT*, int*, int*, int*, const char*, int);   // 0x00000001409D7940

// 0x0000000140E59720
int sub_0000000140E59720(UNIT* hUnit, int nMode)
{
    if (UnitGetType(hUnit) == 0)
        return nMode;
    int nType = UnitGetType(hUnit);
#line 167 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    int nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2COMMON_11013_ConvertMode(hUnit, &nType, &nClassId, &nMode, __FILE__, __LINE__);
    return nMode;
}
