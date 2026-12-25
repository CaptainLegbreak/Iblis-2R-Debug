// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1435ED140;
struct Object_1435ED140
{
    bool sub_00000001435ED140(unsigned int entryOrdinal);
    char _unk0x00[0x8];
    unsigned int m_entryCount;              // 0x08
    char _unk0x0C[0x34];
    unsigned char* m_currentSelection;      // 0x40
};

// 0x00000001435ED140
bool Object_1435ED140::sub_00000001435ED140(unsigned int entryOrdinal)
{
#line 154 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\tag_table.cpp"
    D2_ASSERT(entryOrdinal < m_entryCount);
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\tag_table.cpp"
    D2_ASSERT(m_currentSelection);
    unsigned int nLocal1 = entryOrdinal / 8;
    unsigned char nLocal2 = (unsigned char)(128 >> entryOrdinal % 8);
    bool bLocal3 = (this->m_currentSelection[(unsigned long long)nLocal1] & nLocal2) > 0 ? true : false;
    return bLocal3;
}
