// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414DB6F0;
struct Object_1414DB6F0_1;
struct Object_1414DD060;
struct Object_1414DB6F0_1
{
    void* _unk0x00[2];
};
struct Object_1414DB6F0
{
    void* _unk0x00[2];
};

extern void* g_0000000145F5A8B8;   // 0x0000000145F5A8B8
void* sub_00000001412BEF50(void*, void*);   // 0x00000001412BEF50
void* sub_00000001414C2460(void*);   // 0x00000001414C2460
bool sub_00000001414DAAF0(void*);   // 0x00000001414DAAF0
bool dmFixture_GetOwnerBody(void*, void*);   // 0x00000001414DCB60
bool sub_00000001414DCBC0(void*, void*);   // 0x00000001414DCBC0
bool sub_00000001414DD060(Object_1414DD060*, void*);   // 0x00000001414DD060
void sub_00000001414DDDB0(void*);   // 0x00000001414DDDB0
bool sub_00000001414DDDE0(void*);   // 0x00000001414DDDE0
void sub_00000001414DE010(char*, long long);   // 0x00000001414DE010
void* sub_0000000141840BB0(void*);   // 0x0000000141840BB0
void* sub_00000001418694E0(void*);   // 0x00000001418694E0
void* sub_00000001418696B0(void*);   // 0x00000001418696B0

// 0x00000001414DB6F0
void* sub_00000001414DB6F0(void** pArg1, void* pArg2, Object_1414DD060* pArg3, void** pArg4)
{
    if (sub_00000001414DAAF0(pArg1))
    {
        void* pLocal1;
        if (pArg4)
        {
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsBody.cpp"
            D2_ASSERT_TEXT(sub_00000001414DDDE0(pArg4), "startFixture->IsValid()");
            void* pLocal2 = sub_0000000141840BB0(*pArg4);
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsBody.cpp"
            D2_ASSERT_TEXT(dmFixture_GetOwnerBody(pLocal2, *pArg1), "dmFixture_GetOwnerBody(startFixture->m_fixtureId) == m_bodyId");
            pLocal1 = *pArg4;
        }
        else
        {
            void* pLocal3 = sub_00000001418694E0(*pArg1);
            pLocal1 = pLocal3;
        }
        while (sub_00000001414DCBC0(pLocal1, g_0000000145F5A8B8))
        {
            Object_1414DB6F0 tLocal4;
            sub_00000001414C2460(&tLocal4);
            sub_00000001414DE010((char*)(&tLocal4), (long long)pLocal1);
            Object_1414DB6F0_1 tLocal5;
            Object_1414DB6F0_1* pLocal6 = &tLocal5;
            if (sub_00000001414DD060(pArg3, sub_00000001412BEF50(pLocal6, &tLocal4)))
            {
                sub_00000001412BEF50(pArg2, &tLocal4);
                sub_00000001414DDDB0(&tLocal4);
                return pArg2;
            }
            void* pLocal7 = sub_00000001418696B0(pLocal1);
            pLocal1 = pLocal7;
            sub_00000001414DDDB0(&tLocal4);
        }
    }
    __stosb((unsigned char*)pArg2, 0, 16);
    sub_00000001414C2460(pArg2);
    return pArg2;
}
