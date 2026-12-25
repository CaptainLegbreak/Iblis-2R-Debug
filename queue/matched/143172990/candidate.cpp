// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143172990;
struct Object_143172990_1;
struct Object_143172990_2;
struct Object_143172990_3;
struct Object_143172990_4;
struct Object_143172990_5;
struct Object_143172990_6;
struct PrismContext;
struct sub_0000000142E707A0_Record;
struct Object_143172990_6
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143172990_5
{
    void* _unk0x00[3];
};
struct Object_143172990_4
{
    void* _unk0x00[5];
};
struct Object_143172990_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_143172990_2
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_143172990_1
{
    void* _unk0x00[3];
};
struct Object_143172990
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                     // 0x1E8
    unsigned char n1E9;                     // 0x1E9
};
struct PrismContext
{
    void* GetThreadLoadingFrameBundle(void*);   // 0x0000000142E707D0
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void sub_00000001410153C0(void*);   // 0x00000001410153C0
void sub_000000014101DBA0(void*);   // 0x000000014101DBA0
void* sub_000000014101F830(void*);   // 0x000000014101F830
void* sub_0000000141024630(void*);   // 0x0000000141024630
bool sub_0000000141049250(void*, void*);   // 0x0000000141049250
bool sub_000000014106B340(void*);   // 0x000000014106B340
void* sub_000000014154ACF0(void*);   // 0x000000014154ACF0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142DE8E30(void*);   // 0x0000000142DE8E30
void* sub_0000000142E6A590(void*);   // 0x0000000142E6A590
void** sub_0000000142E707A0(void**);   // 0x0000000142E707A0
bool sub_000000014315BC00(void*);   // 0x000000014315BC00
int sub_000000014316EEB0();   // 0x000000014316EEB0
void* sub_0000000143174D20(void*, void*);   // 0x0000000143174D20
void* sub_0000000143177810(void*, void*, void*, void*);   // 0x0000000143177810
void* sub_0000000143179130(void*, void*);   // 0x0000000143179130
int GetMaxParticleSubmeshes();   // 0x000000014317B0D0
void* sub_000000014317F270(void*);   // 0x000000014317F270
void sub_000000014327CB00(void*, void*, void*, int, int, int, void*);   // 0x000000014327CB00

// 0x0000000143172990
void sub_0000000143172990(void* pArg1, void* pArg2, long long nArg3, void* pArg4, void* pArg5)
{
    Object_143172990* pLocal1 = *(Object_143172990**)sub_0000000142E6A590(sub_0000000142DE8E30(pArg5));
#line 812 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_TEXT(nArg3 < (unsigned long long)(unsigned int)GetMaxParticleSubmeshes(), "meshIndex < PopcornConfig::GetMaxParticleSubmeshes()");
#line 813 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_TEXT(sub_000000014315BC00(pLocal1), "batchKey->IsAnimatedMeshBatch()");
    sub_0000000142E707A0_Record* pLocal2 = sub_0000000142B782F0();
    Object_143172990_1 tLocal3;
    ((PrismContext*)pLocal2)->GetThreadLoadingFrameBundle(&tLocal3);
    void* pLocal4 = *sub_0000000142E707A0((void**)sub_000000014101F830(&tLocal3));
    void* pLocal5 = pLocal4;
    void* pLocal6 = &((Object_143172990_2*)sub_000000014101F830(&tLocal3))->n80;
    if (0)
        sub_00000001410153C0(&pLocal5);
    unsigned int nLocal7 = sub_000000014316EEB0();
    for (long long nLocal8 = 0; (unsigned long long)nLocal8 < (unsigned long long)sub_000000014317F270(pArg2) && nLocal8 < (unsigned long long)nLocal7; ++nLocal8)
    {
        Object_143172990_3** pLocal9 = (Object_143172990_3**)sub_0000000143179130(pArg2, (void*)nLocal8);
        void* modelInstance = (*pLocal9)->p08;
#line 830 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
        D2_ASSERT(modelInstance);
        unsigned char nLocal10 = 1;
        if ((!pLocal1->n1E8 || !pLocal1->n1E9 || !sub_000000014106B340(sub_000000014154ACF0(modelInstance))) && sub_0000000141049250(&(*pLocal9)->n10, g_0000000145C6B138))
            nLocal10 = 0;
        int nLocal11 = sub_00000001403D26B0((void*)(nLocal8 * 0x6000 + nArg3 * (unsigned long long)nLocal7 * 0x6000));
        Object_143172990_4 tLocal12;
        Object_143172990_4* pLocal13 = &tLocal12;
        Object_143172990_5 tLocal14;
        void* pLocal15 = sub_0000000143174D20(pLocal13, sub_0000000143177810(&tLocal14, &modelInstance, &nArg3, &nLocal10));
        void* pLocal16 = pArg4;
        Object_143172990_6* pLocal17 = (Object_143172990_6*)sub_0000000141024630(pLocal5);
        sub_000000014327CB00(pLocal6, pLocal17 ? &pLocal17->n20 : nullptr, pLocal16, nLocal11, 0x6000, 1, pLocal15);
    }
    if (0)
        sub_00000001410153C0(&pLocal5);
    sub_000000014101DBA0(&tLocal3);
}
