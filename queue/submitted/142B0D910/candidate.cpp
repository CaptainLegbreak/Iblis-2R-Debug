// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142B0D910;
struct Object_142B0D910
{
    char _unk0x00[0x60];
};

void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_000000014105ECA0(void*, int);   // 0x000000014105ECA0
void* sub_0000000141069380(void*, void*);   // 0x0000000141069380
void* sub_000000014128E820(void*, int);   // 0x000000014128E820
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_00000001417B1D40(void*);   // 0x00000001417B1D40
int sub_00000001417B1E20(void*);   // 0x00000001417B1E20

// 0x0000000142B0D910
void sub_0000000142B0D910(void* pArg1, Object_142B0D910* pArg2)
{
#line 287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\unit_debugging.cpp"
    D2_ASSERT_TEXT(sub_000000014067AF70(pArg1), "prevInstance");
    void* registry = sub_00000001416F7360(GetInstance());
#line 289 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\unit_debugging.cpp"
    D2_ASSERT(registry);
    Object_142B0D910 tLocal1 = {};
    *pArg2 = tLocal1;
    if (sub_000000014067AF70(pArg1))
    {
        void* pLocal2 = sub_00000001406806C0(sub_000000014067B010(pArg1));
        int* pLocal3 = (int*)sub_0000000140689B60(pLocal2);
        for (int* pLocal4 = (int*)sub_000000014068AEE0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            int nLocal5 = *pLocal3;
            void* pLocal6 = sub_000000014105ECA0(registry, nLocal5);
            if (pLocal6)
            {
                int nLocal7 = sub_00000001417B1E20(pLocal6);
                Object_142B0D910* pLocal8 = pArg2;
                *(int*)sub_0000000141069380(pLocal8, (void*)(unsigned long long)sub_00000001417B1D40(pLocal6)) = nLocal7;
            }
            else
            {
                void* pLocal9 = sub_000000014128E820(registry, nLocal5);
                if (pLocal9)
                {
                    int nLocal10 = sub_00000001417B1E20(pLocal9);
                    Object_142B0D910* pLocal11 = pArg2;
                    *(int*)sub_0000000141069380(pLocal11, (void*)(unsigned long long)sub_00000001417B1D40(pLocal9)) = nLocal10;
                }
            }
        }
    }
    sub_0000000140679190(pArg1);
}
