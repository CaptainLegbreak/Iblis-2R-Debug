// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Entry_14027E660;
struct Object_140A1F580;
struct Object_140A1F580_1;
struct Object_140A1F580_2;
struct Object_140A1F580_3;
struct Vector_14027E660;
struct Object_140A1F580_3
{
    void* _unk0x00[2];
};
struct Object_140A1F580_2
{
    void* _unk0x00[2];
};
struct Object_140A1F580_1
{
    char _unk0x00[0x268];
    unsigned char n268;                     // 0x268
};
struct Object_140A1F580
{
    void* p00;                              // 0x00
    Object_140A1F580_1* p08;                // 0x08
    void* p10;                              // 0x10
};
struct Vector_14027E660
{
    Entry_14027E660& EmplaceBack();   // 0x0000000140A16E40
};

bool sub_0000000140A10F00(D2AssertSite*, const char*, int const&);   // 0x0000000140A10F00
bool sub_0000000140A112F0(D2AssertSite*, const char*, int const&);   // 0x0000000140A112F0
bool sub_0000000140A11A80(void*, void*);   // 0x0000000140A11A80
void sub_0000000140A11B60(void*, void*, void*);   // 0x0000000140A11B60
void* sub_0000000140A17E60(void*, void*, void*);   // 0x0000000140A17E60
void sub_0000000140A1DE00(void*, void*, ...);   // 0x0000000140A1DE00
int sub_0000000140A1FF30(void*, void*);   // 0x0000000140A1FF30

// 0x0000000140A1F580
void sub_0000000140A1F580(Object_140A1F580* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140A1FF30(pArg2, (void*)"group_id");
    if (nLocal1 == 0)
    {
        void* pLocal2 = pArg1->p00;
        sub_0000000140A1DE00(pLocal2, (void*)"Invalid desecrated zone group id %d. Skipping.", nLocal1);
#line 293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
        D2_ASSERT_ARGS(0, "false", "\"Invalid desecrated zone group id. Skipping.\"", sub_0000000140A10F00, "Invalid desecrated zone group id. Skipping.", nLocal1);
        return;
    }
    if (!sub_0000000140A11A80(pArg2, (void*)"zones"))
    {
        void* pLocal3 = pArg1->p00;
        sub_0000000140A1DE00(pLocal3, (void*)"Empty or non-existant zone array for zone group %d. Skipping.", nLocal1);
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
        D2_ASSERT_ARGS(0, "false", "\"Empty or non-existant zone array for zone group. Skipping.\"", sub_0000000140A112F0, "Empty or non-existant zone array for zone group. Skipping.", nLocal1);
        return;
    }
    int* pLocal4 = (int*)(&((Vector_14027E660*)(&pArg1->p08->n268))->EmplaceBack());
    *pLocal4 = nLocal1;
    Object_140A1F580_2 tLocal5;
    Object_140A1F580_3 tLocal6;
    tLocal6 = *(Object_140A1F580_3*)sub_0000000140A17E60(&tLocal5, pArg1->p10, pLocal4);
    sub_0000000140A11B60(pArg2, (void*)"zones", &tLocal6);
}
