// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct LevelTranslationLayer;
struct Object_1410A3940;
struct Object_1410A3940
{
    char _unk0x00[0x1C8];
    void* ptDrlg;                           // 0x1C8
};
struct LevelTranslationLayer
{
    void DeactivateTranslatedLevel(void*);   // 0x00000001410A7F70
};

// 0x00000001410A3940
void sub_00000001410A3940(LevelTranslationLayer* pArg1, Object_1410A3940** pArg2)
{
    Object_1410A3940* level = *pArg2;
#line 686 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp"
    D2_ASSERT(level != nullptr);
#line 687 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp"
    D2_ASSERT(level->ptDrlg != nullptr);
    pArg1->DeactivateTranslatedLevel(level);
}
