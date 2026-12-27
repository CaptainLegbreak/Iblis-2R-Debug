// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140508DE0;
struct Object_140508DE0_1;
struct D2DynamicPathStrc;
struct Object_1409EAED0_1;
struct Object_1409EAED0_1
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct D2DynamicPathStrc
{
    char _unk0x00[0x22C];
    void* p22C;                             // 0x22C
    float f234;                             // 0x234
    Object_1409EAED0_1 t238;                // 0x238
};
#pragma pack(pop)

float sub_0000000140508DE0(Object_140508DE0*, Object_140508DE0_1*);   // 0x0000000140508DE0
void* sub_0000000140534B80(void*);   // 0x0000000140534B80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001419EA9C0(void*);   // 0x00000001419EA9C0

// 0x00000001409EAED0
void sub_00000001409EAED0(D2DynamicPathStrc* pArg1, Object_140508DE0* pArg2, float fArg3)
{
    D2DynamicPathStrc* ptPath = pArg1;
#line 3198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
    D2_ASSERT(ptPath);
    if (fArg3 != 0.0f && (ptPath->f234 == 0.0f || ptPath->f234 - fArg3 > 0.2f && 0.0f > sub_0000000140508DE0(pArg2, (Object_140508DE0_1*)(&ptPath->p22C))))
    {
        void* pLocal1;
        ptPath->t238 = *(Object_1409EAED0_1*)sub_00000001419EA9C0(&pLocal1);
    }
    void* pLocal2 = sub_0000000140534B80(pArg2);
    ptPath->p22C = pLocal2;
    ptPath->f234 = fArg3;
}
