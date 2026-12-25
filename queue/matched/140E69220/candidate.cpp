// Uses an item up once, unless its flag 16 is set.
struct D2GameStrc;
struct UNIT;

int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void sub_0000000140C637A0(void*, void*, void*, unsigned char);   // 0x0000000140C637A0

// 0x0000000140E69220
bool sub_0000000140E69220(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem)
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    if (!ITEMSDataTestFlagsDebug(hItem, 16, __LINE__, __FILE__))
    {
        sub_0000000140C637A0(ptGame, hUnit, hItem, 1);
        return true;
    }
    return false;
}
