// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    _casResidentState = 1,
    _casNonresidentState = -1,
};
struct Object_14365E4E0;
struct Object_14365E4E0_1;
struct Object_14365E4E0_2;
struct Object_14365E4E0_2
{
    void* p00;                              // 0x00
    int residencyState;                     // 0x08
};
struct Object_14365E4E0_1
{
    void* p00;                              // 0x00
    int residencyState;                     // 0x08
    char _unk0x0C[0x4];
};
struct Object_14365E4E0
{
    void sub_000000014365E4E0(unsigned int index, void** pArg3, void** pArg4);
    char _unk0x00[0x128];
    Object_14365E4E0_1* p128;               // 0x128
    unsigned int m_nextEdgeIndex;           // 0x130
};

// 0x000000014365E4E0
void Object_14365E4E0::sub_000000014365E4E0(unsigned int index, void** pArg3, void** pArg4)
{
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_state.cpp"
    D2_ASSERT(index < m_nextEdgeIndex / 2);
    Object_14365E4E0_1* begin = &this->p128[(unsigned long long)(index << 1)];
    Object_14365E4E0_2* end = (Object_14365E4E0_2*)(begin + 1);
#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_state.cpp"
    D2_ASSERT(begin->residencyState == _casResidentState);
#line 157 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_state.cpp"
    D2_ASSERT(end->residencyState == _casNonresidentState);
    *pArg3 = begin->p00;
    *pArg4 = end->p00;
}
