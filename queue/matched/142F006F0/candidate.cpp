// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14101C9F0;
struct Object_142F012F0_1;
struct Object_142F006F0;
struct Object_142F006F0_1;
struct Object_142F006F0_2;
struct Object_142F006F0_3;
struct Object_142F006F0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    int n20;                            // 0x20
    char _unk0x24[0x38];
    int n5C;                            // 0x5C
    int n60;                            // 0x60
};
struct Object_142F006F0_1
{
    void* _unk0x00[2];
};
struct Object_142F006F0_2
{
    void* _unk0x00[1];
    int _unk0x08;
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct Object_142F006F0_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
};
struct Interface_142F006F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*, void*, unsigned char, void*);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void* vf13(void*, int, int);
};

extern char g_0000000147B0F8E8[];   // 0x0000000147B0F8E8
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000142EC1900(void*);   // 0x0000000142EC1900
void* sub_0000000142F012F0(Object_142F012F0_1*);   // 0x0000000142F012F0
// iblis: differs the result is used here
void* sub_0000000142F01F00(void*);   // 0x0000000142F01F00

namespace RenderTaskUploadStream {
// one object in the frame
struct Group_142F006F0_3
{
    Object_142F006F0_2 tLocal3;
    void* pLocal4;
};

// 0x0000000142F006F0
void* AllocPage(Object_142F006F0* pArg1)
{
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph_upload_stream.cpp"
    D2_ASSERT_TEXT(pArg1->p08, "m_device");
    Object_142F006F0_3* pLocal1 = (Object_142F006F0_3*)sub_0000000142F01F00(&pArg1->n10);
    if (!pLocal1)
    {
        Object_142F006F0_1 tLocal2;
        tracy::ZoneScoped(&tLocal2, g_0000000147B0F8E8, 1);
        Group_142F006F0_3 tGroup3;

        sub_000000014101C9F0((Object_14101C9F0*)(&tGroup3.tLocal3));
        sub_000000014101EE10(&tGroup3.pLocal4, (void*)"RenderTaskUploadStream");
        tGroup3.tLocal3.n0C = pArg1->n5C;
        void* pLocal6;
        void* pLocal5;
        if (!sub_000000014101F7F0((unsigned char*)((Interface_142F006F0*)pArg1->p08)->vf2(&pLocal5, &tGroup3.tLocal3, 9, &pLocal6)))
        {
            void* pLocal7 = 0;
            sub_000000014033AAB0(&tLocal2);
            return pLocal7;
        }
        void* pLocal8 = sub_0000000142EC1900(pArg1->p08);
        pLocal1 = (Object_142F006F0_3*)sub_0000000142F012F0((Object_142F012F0_1*)pLocal8);
        pLocal1->p10 = pLocal6;
        pLocal1->p20 = ((Interface_142F006F0*)pArg1->p08)->vf13(pLocal6, 0, 0);
        ++pArg1->n60;
        sub_000000014033AAB0(&tLocal2);
    }
    else
    {
#line 108 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph_upload_stream.cpp"
        D2_ASSERT_TEXT(pArg1->n20, "m_freeCount");
        --pArg1->n20;
    }
    pLocal1->n18 = 0;
    return pLocal1;
}
}
