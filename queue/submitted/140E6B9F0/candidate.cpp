struct D2GameStrc;
struct UNIT;

int ITEMSDataTestFlagsDebug(UNIT* pItem, unsigned int dwFlag, int nLine, const char* szFile);   // 0x0000000140A40170
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

// 0x0000000140E6B9F0
bool sub_0000000140E6B9F0(D2GameStrc* pGame, UNIT* pUnit, UNIT* pItem)
{
    return ITEMSDataTestFlagsDebug(pItem, 0x10, 798, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp") == 0;
}
