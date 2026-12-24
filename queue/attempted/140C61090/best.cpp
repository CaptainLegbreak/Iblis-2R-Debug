// blz::string_view::back(): asserts the view is not empty and returns the address of its last character.
#include "D2Assert.h"

struct sub_0000000140C61090_StringView
{
    const char* pData;                               // +0x00
    unsigned long long nSize;                        // +0x08

    const char& back() const;
};

// 0x0000000140C61090
const char& sub_0000000140C61090_StringView::back() const
{
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string_view.h"
    D2_ASSERT(m_size);
    return pData[nSize - 1];
}
