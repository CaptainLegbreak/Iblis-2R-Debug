// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

int sub_00000001403DEA80(void*, unsigned char);   // 0x00000001403DEA80

// 0x00000001403C8290
int sub_00000001403C8290(void* pArg1, unsigned int codepoint)
{
    if (codepoint <= 127)
        return sub_00000001403DEA80(pArg1, (unsigned char)(codepoint & 0xFF));
    if (codepoint <= 0x7FF)
    {
        sub_00000001403DEA80(pArg1, (unsigned char)(codepoint >> 6 & 0xFF | 0xC0));
        return sub_00000001403DEA80(pArg1, (unsigned char)(codepoint & 0x3F | 0x80));
    }
    if (codepoint <= 0xFFFF)
    {
        sub_00000001403DEA80(pArg1, (unsigned char)(codepoint >> 12 & 0xFF | 0xE0));
        sub_00000001403DEA80(pArg1, (unsigned char)(codepoint >> 6 & 0x3F | 0x80));
        return sub_00000001403DEA80(pArg1, (unsigned char)(codepoint & 0x3F | 0x80));
    }
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\encodings.h"
    D2_ASSERT(codepoint <= 0x10FFFF);
    sub_00000001403DEA80(pArg1, (unsigned char)(codepoint >> 18 & 0xFF | 0xF0));
    sub_00000001403DEA80(pArg1, (unsigned char)(codepoint >> 12 & 0x3F | 0x80));
    sub_00000001403DEA80(pArg1, (unsigned char)(codepoint >> 6 & 0x3F | 0x80));
    return sub_00000001403DEA80(pArg1, (unsigned char)(codepoint & 0x3F | 0x80));
}
