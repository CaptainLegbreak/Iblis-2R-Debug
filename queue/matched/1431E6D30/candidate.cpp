// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1431E6D30;
struct Object_1431E6D30_1;
struct Object_1431E7250;
struct Object_1431E6D30_1
{
    char _unk0x00[0x30];
};
struct Object_1431E6D30
{
    void sub_00000001431E6D30(void* pArg2);
    void* p00;                              // 0x00
    Object_1431E6D30_1* m_pPoseLocalSpace;  // 0x08
    void* m_pPoseModelSpace;                // 0x10
};

int sub_00000001403A66D0(int);   // 0x00000001403A66D0
void* sub_0000000140618580(void*, void*);   // 0x0000000140618580
int sub_00000001431E7250(Object_1431E7250**);   // 0x00000001431E7250
void sub_00000001431E7F60(void*, void*);   // 0x00000001431E7F60
int sub_00000001441EC720(void*);   // 0x00000001441EC720
void* sub_00000001441EC920(void*, int);   // 0x00000001441EC920

// 0x00000001431E6D30
void Object_1431E6D30::sub_00000001431E6D30(void* pArg2)
{
    if (!this->p00)
        return;
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_pose.cpp"
    D2_ASSERT(m_pPoseLocalSpace != nullptr);
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_pose.cpp"
    D2_ASSERT(m_pPoseModelSpace != nullptr);
    int nLocal1 = sub_00000001403A66D0(sub_00000001431E7250((Object_1431E7250**)this));
    int nLocal2 = sub_00000001441EC720(pArg2);
    int nLocal3 = *(int*)sub_0000000140618580(&nLocal2, &nLocal1);
    for (int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        void* pLocal5 = sub_00000001441EC920(pArg2, nLocal4);
        sub_00000001431E7F60(pLocal5, &this->m_pPoseLocalSpace[nLocal4]);
    }
}
