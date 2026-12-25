// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1436245C0;
struct Object_1436245C0_1;
struct Object_1436245C0_1
{
    void* _unk0x00[2];
};
struct Object_1436245C0
{
    int sub_00000001436245C0();
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x14];
    unsigned char m_ownsLRU;                // 0xE5
};

void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
int sub_0000000143623E00(void*);   // 0x0000000143623E00

// 0x00000001436245C0
int Object_1436245C0::sub_00000001436245C0()
{
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru_manager.cpp"
    D2_ASSERT(!m_ownsLRU);
    Object_1436245C0_1 tLocal1;
    sub_00000001414BFE70(&tLocal1, &this->nD0);
    int nLocal2 = sub_0000000143623E00(this);
    if (nLocal2 != 0)
    {
        int nLocal3 = nLocal2;
        sub_00000001414C3850(&tLocal1);
        return nLocal3;
    }
    this->m_ownsLRU = 1;
    int nLocal4 = 0;
    sub_00000001414C3850(&tLocal1);
    return nLocal4;
}
