// iblis: std:c++17
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_140618580;
struct Object_140618580_1;
struct Object_142F68220;
struct Object_142F689E0;
struct Object_142F6DA30;
struct Object_142F67670;
struct Object_142F67670_1;
struct Object_142F67670_2;
struct Object_142F67670_3;
struct Object_142F67670_4;
struct Object_142F67670
{
    int n00;                            // 0x00
};
struct Object_142F67670_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x2AF];
    unsigned char n2D8;                 // 0x2D8
    char _unk0x2D9[0x37];
    unsigned char n310;                 // 0x310
};
struct Object_142F67670_2
{
    void* p00;                          // 0x00
};
struct Object_142F67670_3
{
    void* p00;                          // 0x00
};
struct Object_142F67670_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

struct Class_14110FCC0
{
    void* operator->();   // 0x000000014110FCC0
    void* _unk0x00[1];
};
void* sub_0000000140618580(Object_140618580*, Object_140618580_1*);   // 0x0000000140618580
bool sub_000000014106B340(void*);   // 0x000000014106B340
// iblis: differs the way it is written here gives the same code, and the types are placeholders
void* sub_0000000141384520(void*);   // 0x0000000141384520
// iblis: differs the way it is written here gives the same code, and the types are placeholders
void* sub_000000014154A390(void*, void*);   // 0x000000014154A390
// iblis: differs the way it is written here gives the same code, and the types are placeholders
void* sub_000000014154C350(void*);   // 0x000000014154C350
void* sub_0000000142B14EE0(void*);   // 0x0000000142B14EE0
int sub_0000000142F68220(Object_142F68220*, int);   // 0x0000000142F68220
bool sub_0000000142F689E0(Object_142F689E0*);   // 0x0000000142F689E0
void* sub_0000000142F6C8B0(void*, void*);   // 0x0000000142F6C8B0
void* sub_0000000142F6D9F0(void*);   // 0x0000000142F6D9F0
struct Of_142F6DA30
{
    void* sub_0000000142F6DA30(unsigned char);   // 0x0000000142F6DA30
};
void* sub_0000000142F706D0(void*);   // 0x0000000142F706D0
void* sub_000000014301F750(void*);   // 0x000000014301F750
void* sub_000000014301F7A0(void*);   // 0x000000014301F7A0
extern "C" void* memcpy(void*, const void*, unsigned long long);
void* sub_00000001441E3660(void*, void*, void*, int, void*);   // 0x00000001441E3660
int sub_00000001441ECD10(void*);   // 0x00000001441ECD10
void* sub_00000001441ECF10(void*);   // 0x00000001441ECF10
void* sub_00000001441ECF90(void*);   // 0x00000001441ECF90
int GrannyGetWorldPoseBoneCount(void*);   // 0x00000001441EF9A0

// 0x0000000142F67670
void* sub_0000000142F67670(Object_142F67670_1* pArg1, unsigned int nArg2, void* pArg3, void* pArg4, int nArg5)
{
    if (sub_000000014106B340(&pArg1->n28))
    {
#line 371 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp"
        D2_ASSERT_TEXT((void*)(unsigned long long)nArg2 < sub_0000000142F706D0(&pArg1->n2D8), "meshIndex < m_meshBindings.size()");
        D2_ASSERT_TEXT(sub_0000000142F706D0(&pArg1->n2D8) == sub_000000014154C350(((Of_142F6DA30*)((Class_14110FCC0*)(&pArg1->n20))->operator->())->sub_0000000142F6DA30((unsigned char)sub_0000000142F689E0((Object_142F689E0*)pArg1))), "m_meshBindings.size() == m_model->GetLODMeshes(GetActiveModelLOD()).size()");
        void* pLocal8 = &pArg1->n2D8;
        void* grannyMeshBinding = ((Object_142F67670_2*)sub_0000000142F6C8B0(pLocal8, (void*)(unsigned long long)nArg2))->p00;
#line 375 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp"
        D2_ASSERT_TEXT(grannyMeshBinding, "grannyMeshBinding");
        int nLocal5 = sub_00000001441ECD10(grannyMeshBinding);
        void* pLocal10 = &pArg1->n310;
        if (sub_000000014301F750(((Object_142F67670_3*)sub_000000014154A390(pLocal10, (void*)(unsigned long long)nArg2))->p00))
        {
            int nLocal11 = sub_0000000142F68220((Object_142F68220*)pArg1, nArg2);
            int nLocal12 = nArg5;
            unsigned long long nLocal13 = (long long)((Object_142F67670*)sub_0000000140618580((Object_140618580*)(&nLocal12), (Object_140618580_1*)(&nLocal11)))->n00 * 48;
            void* pLocal14 = &pArg1->n310;
            void* pLocal15 = sub_000000014301F750(((Object_142F67670_3*)sub_000000014154A390(pLocal14, (void*)(unsigned long long)nArg2))->p00);
            memcpy(pArg3, pLocal15, nLocal13);
            int nLocal16 = sub_0000000142F68220((Object_142F68220*)pArg1, nArg2);
            int nLocal17 = nArg5;
            unsigned long long nLocal18 = (long long)((Object_142F67670*)sub_0000000140618580((Object_140618580*)(&nLocal17), (Object_140618580_1*)(&nLocal16)))->n00 * 48;
            void* pLocal19 = &pArg1->n310;
            void* pLocal20 = sub_000000014301F7A0(((Object_142F67670_3*)sub_000000014154A390(pLocal19, (void*)(unsigned long long)nArg2))->p00);
            return memcpy(pArg4, pLocal20, nLocal18);
        }
        void* pLocal3 = sub_00000001441ECF10(grannyMeshBinding);
        Object_142F67670_4* pLocal1 = (Object_142F67670_4*)sub_00000001441ECF90(grannyMeshBinding);
        void* grannyWorldPose = sub_0000000142B14EE0(sub_0000000141384520(&pArg1->n28));
#line 392 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp"
        D2_ASSERT_TEXT(grannyWorldPose, "grannyWorldPose");
#line 394 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp"
        D2_ASSERT_TEXT(pLocal1->n08 <= GrannyGetWorldPoseBoneCount(grannyWorldPose), "meshSkeleton->BoneCount <= GrannyGetWorldPoseBoneCount(grannyWorldPose)");
        int nLocal22 = nArg5;
        sub_00000001441E3660(pLocal1, grannyWorldPose, pLocal3, ((Object_142F67670*)sub_0000000140618580((Object_140618580*)(&nLocal22), (Object_140618580_1*)(&nLocal5)))->n00, pArg3);
        void* pLocal2 = sub_0000000142F6D9F0(sub_0000000141384520(&pArg1->n28));
        int nLocal4 = nArg5;
        return sub_00000001441E3660(pLocal1, pLocal2, pLocal3, ((Object_142F67670*)sub_0000000140618580((Object_140618580*)(&nLocal4), (Object_140618580_1*)(&nLocal5)))->n00, pArg4);
    }
}
