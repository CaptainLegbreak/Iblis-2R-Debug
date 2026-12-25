// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1430019C0;
struct Object_1430019C0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

bool bcIsStrNullOrEmpty(void*);   // 0x0000000140362310
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001441E8BC0(void*, void*, void*);   // 0x00000001441E8BC0
void* sub_00000001441EE8A0(void*);   // 0x00000001441EE8A0

// 0x00000001430019C0
int sub_00000001430019C0(Object_1430019C0* pArg1, void* pArg2)
{
    int nLocal1 = -1;
    if (!bcIsStrNullOrEmpty(pArg2))
    {
        void* selfSkeleton = sub_00000001441EE8A0(pArg1->p08);
#line 263 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
        D2_ASSERT(selfSkeleton);
        if (!sub_00000001441E8BC0(selfSkeleton, pArg2, &nLocal1))
            nLocal1 = -1;
    }
    return nLocal1;
}
