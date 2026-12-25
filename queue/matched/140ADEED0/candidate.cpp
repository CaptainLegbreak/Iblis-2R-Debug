// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool IsFeatureAvailable(unsigned char, int);   // 0x0000000140ADED90

// 0x0000000140ADEED0
void* sub_0000000140ADEED0(void* pArg1)
{
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Features\\D2FeaturesCheck.cpp"
    D2_ASSERT_TEXT(!IsFeatureAvailable(1, 1), "IsFeatureAvailable(GameVersion::Classic, D2Feature::SharedStash) == false");
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Features\\D2FeaturesCheck.cpp"
    D2_ASSERT_TEXT(!IsFeatureAvailable(1, 2), "IsFeatureAvailable(GameVersion::Classic, D2Feature::AdvancedSharedStash) == false");
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Features\\D2FeaturesCheck.cpp"
    D2_ASSERT_TEXT(!IsFeatureAvailable(1, 4), "IsFeatureAvailable(GameVersion::Classic, D2Feature::Chronicle) == false");
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Features\\D2FeaturesCheck.cpp"
    D2_ASSERT_TEXT(!IsFeatureAvailable(1, 8), "IsFeatureAvailable(GameVersion::Classic, D2Feature::LootFilter) == false");
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Features\\D2FeaturesCheck.cpp"
    D2_ASSERT_TEXT(IsFeatureAvailable(2, 1) == true, "IsFeatureAvailable(GameVersion::Expansion, D2Feature::SharedStash) == true");
#line 42 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Features\\D2FeaturesCheck.cpp"
    D2_ASSERT_TEXT(!IsFeatureAvailable(2, 2), "IsFeatureAvailable(GameVersion::Expansion, D2Feature::AdvancedSharedStash) == false");
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Features\\D2FeaturesCheck.cpp"
    D2_ASSERT_TEXT(!IsFeatureAvailable(2, 4), "IsFeatureAvailable(GameVersion::Expansion, D2Feature::Chronicle) == false");
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Features\\D2FeaturesCheck.cpp"
    D2_ASSERT_TEXT(!IsFeatureAvailable(2, 8), "IsFeatureAvailable(GameVersion::Expansion, D2Feature::LootFilter) == false");
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Features\\D2FeaturesCheck.cpp"
    D2_ASSERT_TEXT(IsFeatureAvailable(3, 1) == true, "IsFeatureAvailable(GameVersion::Garden, D2Feature::SharedStash) == true");
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Features\\D2FeaturesCheck.cpp"
    D2_ASSERT_TEXT(IsFeatureAvailable(3, 2) == true, "IsFeatureAvailable(GameVersion::Garden, D2Feature::AdvancedSharedStash) == true");
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Features\\D2FeaturesCheck.cpp"
    D2_ASSERT_TEXT(IsFeatureAvailable(3, 4) == true, "IsFeatureAvailable(GameVersion::Garden, D2Feature::Chronicle) == true");
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Features\\D2FeaturesCheck.cpp"
    D2_ASSERT_TEXT(IsFeatureAvailable(3, 8) == true, "IsFeatureAvailable(GameVersion::Garden, D2Feature::LootFilter) == true");
    return pArg1;
}
