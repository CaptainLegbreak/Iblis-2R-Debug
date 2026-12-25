// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142CC32D0;
struct Object_143000E90;
struct Object_143000E90_1;
struct Object_143000E90_2;
struct Object_143000E90_3;
struct Object_143000E90_4;
struct SkeletonInstance;
struct Object_143000E90_4
{
    void* _unk0x00[2];
};
struct Object_143000E90_3
{
    void* _unk0x00[2];
};
struct Object_143000E90_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_143000E90_1
{
    void* _unk0x00[2];
};
struct Object_143000E90
{
    void* _unk0x00[2];
};
struct SkeletonInstance
{
    void ComputeSelfWorldPose(float, float, unsigned char);   // 0x0000000143001150
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void sub_00000001412C77D0(void*);   // 0x00000001412C77D0
void* sub_000000014143DE40(void*);   // 0x000000014143DE40
float sub_00000001419EA920();   // 0x00000001419EA920
float sub_00000001419EA980();   // 0x00000001419EA980
bool sub_0000000142AA0BF0(void*);   // 0x0000000142AA0BF0
void* sub_0000000142CC32D0(Object_142CC32D0*);   // 0x0000000142CC32D0
void sub_0000000143003370(void*);   // 0x0000000143003370
void sub_00000001430033A0(void*);   // 0x00000001430033A0
void* sub_0000000143003A10(void*, void*, void*);   // 0x0000000143003A10
void* sub_0000000143003A50(void*, void*, void*);   // 0x0000000143003A50
void* sub_0000000143003E00(void*, void*);   // 0x0000000143003E00
void* sub_00000001441F23A0(int);   // 0x00000001441F23A0
void* sub_00000001441F2990(int);   // 0x00000001441F2990

// 0x0000000143000E90
void sub_0000000143000E90(SkeletonInstance* pArg1, void* pArg2)
{
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
    D2_ASSERT_TEXT(sub_0000000142AA0BF0(pArg2), "skeletonAsset");
    sub_0000000143003E00(&pArg1->n00, pArg2);
    unsigned char nLocal1;
    sub_0000000140947140(&nLocal1, sub_000000014033DC20(sub_0000000141119B50(sub_000000014143DE40(pArg2))), (void*)"SkeletonInstance");
    void* grannyModel = sub_0000000142CC32D0((Object_142CC32D0*)sub_000000014143DE40(pArg2));
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
    D2_ASSERT(grannyModel);
    Object_143000E90 tLocal2;
    Object_143000E90_1 tLocal3;
    tLocal3 = *(Object_143000E90_1*)sub_0000000143003A50(&tLocal2, pArg1, &grannyModel);
    sub_00000001430033A0(&tLocal3);
    Object_143000E90_2* pLocal4 = nullptr;
    Object_143000E90_3 tLocal5;
    Object_143000E90_4 tLocal6;
    tLocal6 = *(Object_143000E90_4*)sub_0000000143003A10(&tLocal5, pArg1, &pLocal4);
    sub_0000000143003370(&tLocal6);
    if (pLocal4)
    {
        pArg1->p18 = sub_00000001441F23A0(pLocal4->n08);
        pArg1->p20 = sub_00000001441F2990(pLocal4->n08);
        pArg1->p28 = sub_00000001441F2990(pLocal4->n08);
        float fLocal7 = sub_00000001419EA920();
        float fLocal8 = sub_00000001419EA980();
        pArg1->ComputeSelfWorldPose(fLocal8, fLocal7, 1);
    }
    sub_0000000140948F80(&nLocal1);
    sub_00000001412C77D0(pArg2);
}
