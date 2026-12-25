// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14371BE90;
struct Object_14371BE90
{
    int sub_000000014371BE90();
    char _unk0x00[0x3C];
    int m_externalRefs;                     // 0x3C
};

// 0x000000014371BE90
int Object_14371BE90::sub_000000014371BE90()
{
#line 654 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsIME.cpp"
    D2_ASSERT(m_externalRefs > 0);
    if (this->m_externalRefs <= 0)
        return 0;
    int nLocal1 = this->m_externalRefs - 1;
    this->m_externalRefs = nLocal1;
    return nLocal1;
}
