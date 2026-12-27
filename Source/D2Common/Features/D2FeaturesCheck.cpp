// Source/D2Common/Features/D2FeaturesCheck.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 2 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/FeaturesPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))









// 0x0000000140ADED90
bool IsFeatureAvailable(unsigned char nArg1, int nArg2)
{
    int aLocal1[] = { 0, 0, 1, 15 };
    if (sub_0000000140388CA0(nArg1) >= sub_0000000140388CA0(1) && sub_0000000140388CA0(nArg1) <= sub_0000000140388CA0(3))
    {
        return sub_0000000140ADF240(aLocal1[(unsigned int)sub_0000000140388CA0(nArg1)], nArg2) != 0;
    }
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Features\\D2FeaturesCheck.cpp"
    D2_ASSERT_TEXT(!"Invalid game version", "!\"Invalid game version\"");
    return false;
}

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

