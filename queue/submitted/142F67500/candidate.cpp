// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142F689E0;
struct Object_142F6DA30;
struct Object_142F67500;
struct Object_142F67500_1;
struct Object_142F67500
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x2AF];
    unsigned char n2D8;                 // 0x2D8
};
struct Object_142F67500_1
{
    void* p00;                          // 0x00
};

bool sub_000000014106B340(void*);   // 0x000000014106B340
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_000000014154C350(void*);   // 0x000000014154C350
bool sub_0000000142F689E0(Object_142F689E0*);   // 0x0000000142F689E0
struct Class_142F67500_142F6C8B0
{
    void* sub_0000000142F6C8B0(void*);   // 0x0000000142F6C8B0
};
struct Class_142F67500_142F6DA30
{
    void* sub_0000000142F6DA30(unsigned char);   // 0x0000000142F6DA30
};
void* sub_0000000142F706D0(void*);   // 0x0000000142F706D0
void* sub_00000001441ECF10(void*);   // 0x00000001441ECF10

// 0x0000000142F67500
void* sub_0000000142F67500(Object_142F67500* pArg1, unsigned int nArg2)
{
    if (sub_000000014106B340(&pArg1->n28))
    {
#line 347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp"
        D2_ASSERT_TEXT((void*)(unsigned long long)nArg2 < sub_0000000142F706D0(&pArg1->n2D8), "meshIndex < m_meshBindings.size()");
#line 348 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp"
        D2_ASSERT_TEXT(sub_0000000142F706D0(&pArg1->n2D8) == sub_000000014154C350(((Class_142F67500_142F6DA30*)((sub_000000014110FCC0(&pArg1->n20))))->sub_0000000142F6DA30(((unsigned char)sub_0000000142F689E0((Object_142F689E0*)pArg1)))), "m_meshBindings.size() == m_model->GetLODMeshes(GetActiveModelLOD()).size()");
        void* grannyMeshBinding = ((Object_142F67500_1*)((Class_142F67500_142F6C8B0*)(&pArg1->n2D8))->sub_0000000142F6C8B0((void*)(unsigned long long)nArg2))->p00;
#line 351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp"
        D2_ASSERT_TEXT(grannyMeshBinding, "grannyMeshBinding");
        void* pLocal5 = sub_00000001441ECF10(grannyMeshBinding);
        return pLocal5;
    }
    return 0;
}
