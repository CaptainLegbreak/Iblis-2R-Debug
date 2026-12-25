// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419A8F70_1;
struct Object_142FF49F0;
struct Object_142FF49F0_1;
struct Object_142FF7990;
struct sub_00000001419A91C0_Object;
struct Object_142FF49F0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_142FF49F0
{
    void* _unk0x00[2];
};
struct Object_142FF7990
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
};

void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
bool FReadFile(Object_1419A8F70_1*, void*, void*, void**);   // 0x00000001419A8F70
void* sub_00000001419A91C0(sub_00000001419A91C0_Object*);   // 0x00000001419A91C0
// iblis: differs the result is used here
void* sub_0000000142F628E0(void*, void*, void*);   // 0x0000000142F628E0
void* sub_0000000142FF6CB0(void*, void*);   // 0x0000000142FF6CB0
void* sub_0000000142FF6E50(void*, void*);   // 0x0000000142FF6E50
void sub_0000000142FF7070(void*);   // 0x0000000142FF7070
void* sub_0000000142FF7990(Object_142FF7990*);   // 0x0000000142FF7990
void sub_0000000142FF79E0(void*, void*);   // 0x0000000142FF79E0
bool sub_0000000142FF7AB0(void*);   // 0x0000000142FF7AB0
void* sub_0000000142FF7B30(void*, void*, void*);   // 0x0000000142FF7B30
void* sub_0000000142FF7B80(void*, void*, void*);   // 0x0000000142FF7B80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142FF49F0
void sub_0000000142FF49F0(Object_142FF7990* pArg1, void* pArg2)
{
    sub_0000000142FF79E0(pArg1, pArg2);
    sub_00000001419A91C0_Object* pLocal1 = (sub_00000001419A91C0_Object*)FOpenFile((void*)"data/hd/model_lod_desc.bin", 0);
    if (pLocal1)
    {
        Object_142FF49F0 tLocal2;
        void* pLocal3;
        sub_0000000142FF6CB0(&tLocal2, sub_0000000142FF6E50(&pLocal3, &pLocal1));
        void* pLocal4 = sub_00000001419A91C0(pLocal1);
        void* pLocal5 = &pArg1->n120;
        sub_0000000140486560(pLocal5, pLocal4);
        void* pLocal6 = sub_0000000140486430(&pArg1->n120);
        sub_00000001419A91C0_Object* pLocal7 = pLocal1;
        FReadFile((Object_1419A8F70_1*)pLocal7, pLocal6, pLocal4, nullptr);
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset_cache.cpp"
        D2_ASSERT_TEXT(!sub_0000000142FF7AB0(sub_0000000142FF7990(pArg1)), "!GetCache()->models.IsEmpty()");
        sub_0000000142FF7070(&tLocal2);
        return;
    }
    LogWrite((char const*)"ModelAssetCache", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset_cache.cpp", 33, (char const*)"Binary desc cache is missing! ALL model loads will be blocking!");
    void* pLocal8 = &pArg1->n120;
    sub_0000000140486560(pLocal8, (void*)24);
    Object_142FF49F0_1* pLocal9 = (Object_142FF49F0_1*)sub_0000000140486430(&pArg1->n120);
    Object_142FF49F0_1* pLocal10 = pLocal9;
    sub_0000000142FF7B80(pLocal10, nullptr, pLocal9);
    void* pLocal11 = &pLocal9->n08;
    sub_0000000142FF7B30(pLocal11, nullptr, pLocal9);
    void* pLocal12 = &pLocal9->n10;
    sub_0000000142F628E0(pLocal12, nullptr, pLocal9);
}
