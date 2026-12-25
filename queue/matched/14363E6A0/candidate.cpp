// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14363E6A0;
struct Object_14363E6A0_1;
struct Object_14363E6A0_2;
struct Object_14363E6A0_2
{
    char _unk0x00;
};
struct Object_14363E6A0_1
{
    Object_14363E6A0* p00;                  // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_14363E6A0
{
    int sub_000000014363E6A0(void* pArg2, void* pArg3);
    char _unk0x00[0x48];
    void* m_data;                           // 0x48
};

int sub_000000014363F880(void*, void*, void*, void*, unsigned int);   // 0x000000014363F880
void* sub_0000000143643A00(void*);   // 0x0000000143643A00

// 0x000000014363E6A0
int Object_14363E6A0::sub_000000014363E6A0(void* pArg2, void* pArg3)
{
#line 950 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT(m_data);
    if (!pArg2)
        return 10;
    Object_14363E6A0_1 tLocal1;
    tLocal1.p00 = this;
    tLocal1.p08 = pArg2;
    tLocal1.p10 = pArg3;
    Object_14363E6A0_2 tLocal2 = {};
    return sub_000000014363F880(this, sub_0000000143643A00(&tLocal2), &tLocal1, nullptr, 0);
}
