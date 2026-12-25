// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1433B8780;
struct Object_1433B8780
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    char _unk0xB0[0x128];
    void* p1D8;                             // 0x1D8
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_00000001433B9B50(void*, void*);   // 0x00000001433B9B50
void* sub_00000001433B9B80(void*, void*);   // 0x00000001433B9B80
void* sub_00000001433B9BB0(void*, void*);   // 0x00000001433B9BB0
void* sub_00000001433B9BE0(void*, void*);   // 0x00000001433B9BE0
void* sub_00000001433B9C10(void*, void*);   // 0x00000001433B9C10
void* sub_00000001433B9C40(void*, void*);   // 0x00000001433B9C40
void* sub_00000001433B9C70(void*, void*);   // 0x00000001433B9C70
void* sub_00000001433B9CA0(void*, void*);   // 0x00000001433B9CA0
void* sub_00000001433B9CD0(void*, void*);   // 0x00000001433B9CD0
void* sub_00000001433B9D00(void*, void*);   // 0x00000001433B9D00
void* sub_00000001433B9D30(void*, void*);   // 0x00000001433B9D30
void* sub_00000001433B9D60(void*, void*);   // 0x00000001433B9D60
void* sub_00000001433B9D90(void*, void*);   // 0x00000001433B9D90
void* sub_00000001433B9DC0(void*, void*);   // 0x00000001433B9DC0
void* sub_00000001433B9DF0(void*, void*);   // 0x00000001433B9DF0
void* sub_00000001433B9E20(void*, void*);   // 0x00000001433B9E20
int sub_00000001437C1740(void*, void*, int);   // 0x00000001437C1740

// 0x00000001433B8780
void sub_00000001433B8780(Object_1433B8780* pArg1)
{
#line 366 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\vendor\\nvidia\\nvidia_aftermath.cpp"
    D2_ASSERT_TEXT(!pArg1->p1D8, "m_lib.handle == nullptr");
    int nLocal1 = sub_00000001437C1740(&pArg1->p1D8, (void*)"GFSDK_Aftermath_Lib.x64.dll", 0);
    if (sub_000000014033AD30(&nLocal1))
    {
        pArg1->p30 = sub_00000001433B9BE0(&pArg1->p1D8, (void*)"GFSDK_Aftermath_ReleaseContextHandle");
        pArg1->p38 = sub_00000001433B9C10(&pArg1->p1D8, (void*)"GFSDK_Aftermath_SetEventMarker");
        pArg1->p40 = sub_00000001433B9B50(&pArg1->p1D8, (void*)"GFSDK_Aftermath_GetData");
        pArg1->p48 = sub_00000001433B9BB0(&pArg1->p1D8, (void*)"GFSDK_Aftermath_GetDeviceStatus");
        pArg1->p50 = sub_00000001433B9B80(&pArg1->p1D8, (void*)"GFSDK_Aftermath_GetPageFaultInformation");
        pArg1->p58 = sub_00000001433B9D60(&pArg1->p1D8, (void*)"GFSDK_Aftermath_EnableGpuCrashDumps");
        pArg1->p60 = sub_00000001433B9DF0(&pArg1->p1D8, (void*)"GFSDK_Aftermath_GpuCrashDump_CreateDecoder");
        pArg1->p68 = sub_00000001433B9C40(&pArg1->p1D8, (void*)"GFSDK_Aftermath_GpuCrashDump_DestroyDecoder");
        pArg1->p70 = sub_00000001433B9D30(&pArg1->p1D8, (void*)"GFSDK_Aftermath_GpuCrashDump_GetBaseInfo");
        pArg1->p78 = sub_00000001433B9D00(&pArg1->p1D8, (void*)"GFSDK_Aftermath_GpuCrashDump_GetDescriptionSize");
        pArg1->p80 = sub_00000001433B9CA0(&pArg1->p1D8, (void*)"GFSDK_Aftermath_GpuCrashDump_GetDescription");
        pArg1->p88 = sub_00000001433B9C70(&pArg1->p1D8, (void*)"GFSDK_Aftermath_GpuCrashDump_GenerateJSON");
        pArg1->p90 = sub_00000001433B9CD0(&pArg1->p1D8, (void*)"GFSDK_Aftermath_GpuCrashDump_GetJSON");
        pArg1->p98 = sub_00000001433B9E20(&pArg1->p1D8, (void*)"GFSDK_Aftermath_GetShaderDebugInfoIdentifier");
        pArg1->pA0 = sub_00000001433B9DC0(&pArg1->p1D8, (void*)"GFSDK_Aftermath_GetShaderHash");
        pArg1->pA8 = sub_00000001433B9D90(&pArg1->p1D8, (void*)"GFSDK_Aftermath_GetShaderDebugName");
    }
}
