// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418F61D0;
struct Object_1418F61D0_1;
struct Object_1418F61D0_2;
struct Object_1418F61D0_3;
struct Object_1418F61D0_4;
struct Object_1418F61D0_5;
struct Object_1418F61D0_6;
struct Object_1418F61D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x50];
    int n60;                            // 0x60
    int n64;                            // 0x64
};
struct Object_1418F61D0_1
{
    char _unk0x00[0x8];
    Object_1418F61D0_4* p08;            // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    Object_1418F61D0_6* p28;            // 0x28
};
struct Object_1418F61D0_2
{
    char _unk0x00[0x10];
    Object_1418F61D0_3* p10;            // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
};
struct Object_1418F61D0_3
{
    char _unk0x00[0x64];
    int n64;                            // 0x64
};
struct Object_1418F61D0_4
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x18];
    int n44;                            // 0x44
};
struct Object_1418F61D0_5
{
    int n00;                            // 0x00
};
struct Object_1418F61D0_6
{
    char _unk0x00[0x10];
    Object_1418F61D0_5* p10;            // 0x10
};

void sub_00000001418FFFB0(void*);   // 0x00000001418FFFB0
void sub_0000000141900380(void*, void*);   // 0x0000000141900380
void* sub_00000001419025A0(void*);   // 0x00000001419025A0
void* sub_00000001419026E0(void*);   // 0x00000001419026E0

// 0x00000001418F61D0
void sub_00000001418F61D0(Object_1418F61D0* pArg1)
{
#line 241 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT_TEXT((!pArg1->n64 || pArg1->n64 == 2), "m_state == e_normal || m_state == e_visible");
    Object_1418F61D0_1* pLocal1 = (Object_1418F61D0_1*)pArg1->p08;
    int nLocal2 = 0;
#line 245 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT_TEXT(pArg1->n60 >= 3, "m_vertexCount >= 3");
    int nLocal3 = 64;
    int aLocal5[64];
    int aLocal6[64];
    do
    {
#line 253 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT_TEXT(pLocal1->p28, "edge->m_twin != nullptr");
        Object_1418F61D0_2* pLocal4 = (Object_1418F61D0_2*)pLocal1->p28;
        if (false)
        {
            sub_00000001418FFFB0(&pLocal4);
        }
#line 257 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT_TEXT(pLocal4->p28 == pLocal1, "twin->m_twin == edge");
#line 258 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT_TEXT(sub_00000001419025A0(pLocal1) == sub_00000001419026E0(pLocal4), "edge->GetHead() == twin->GetTail()");
#line 259 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT_TEXT(sub_00000001419026E0(pLocal1) == sub_00000001419025A0(pLocal4), "edge->GetTail() == twin->GetHead()");
#line 260 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT_TEXT(pLocal4->p10, "twin->m_face != nullptr");
#line 261 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT_TEXT((!pLocal4->p10->n64 || pLocal4->p10->n64 == 2), "twin->m_face->m_state == e_normal || twin->m_face->m_state == e_visible");
#line 262 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT_TEXT(pLocal1->p10 == pArg1, "edge->m_face == this");
        ++pLocal1->p08->n44;
        if (nLocal2 < 64)
        {
            aLocal5[nLocal2] = pLocal1->p08->n28;
            aLocal6[nLocal2] = pLocal1->p28->p10->n00;
        }
        ++nLocal2;
        pLocal1 = (Object_1418F61D0_1*)pLocal1->p20;
    } while (pLocal1 != pArg1->p08);
    sub_0000000141900380(aLocal5, &aLocal5[nLocal2]);
    sub_0000000141900380(aLocal6, &aLocal6[nLocal2]);
    int nLocal7 = 1;
    for (; nLocal7 < nLocal2; ++nLocal7)
    {
#line 281 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT_TEXT(aLocal5[nLocal7] != aLocal5[nLocal7 - 1], "vertexBuffer[i] != vertexBuffer[i - 1]");
#line 282 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT_TEXT(aLocal6[nLocal7] != aLocal6[nLocal7 - 1], "faceBuffer[i] != faceBuffer[i - 1]");
    }
#line 285 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT_TEXT(nLocal2 == pArg1->n60, "bufferCount == m_vertexCount");
}
