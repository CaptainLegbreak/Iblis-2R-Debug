// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140516440(D2AssertSite*, const char*, ...);   // 0x0000000140516440
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140516440(&site, message); }() && (__debugbreak(), 0))))

struct Object_140384120;
struct Object_140384120_1;
struct Object_14168CA60;
struct Object_14168CA60_1;
struct Object_14168CA60_1
{
    void* sub_000000014168CA60(Object_140384120_1* pArg2);
    void* m_friendInfo;                     // 0x00
    char _unk0x08[0x1438];
    unsigned char n1440;                    // 0x1440
};
struct Object_14168CA60
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140384120
{
    void* _unk0x00[2];
};

extern unsigned char g_000000014AAE1D71;   // 0x000000014AAE1D71
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
bool sub_00000001403C6530(void*, void*);   // 0x00000001403C6530
void* sub_0000000141693260(void*);   // 0x0000000141693260
void* sub_0000000141693280(void*);   // 0x0000000141693280
void* sub_0000000141693570(void*);   // 0x0000000141693570
void* sub_00000001416935A0(void*);   // 0x00000001416935A0

// 0x000000014168CA60
void* Object_14168CA60_1::sub_000000014168CA60(Object_140384120_1* pArg2)
{
    Object_14168CA60* pLocal1 = nullptr;
    if (g_000000014AAE1D71)
    {
        void* pLocal2 = &this->n1440;
        Object_14168CA60** pLocal3 = (Object_14168CA60**)sub_0000000141693280(pLocal2);
        for (Object_14168CA60** pLocal4 = (Object_14168CA60**)sub_00000001416935A0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            Object_14168CA60* pLocal5 = *pLocal3;
            Object_140384120 tLocal6;
            Object_140384120* pLocal7 = &tLocal6;
            if (sub_00000001403C6530(&pLocal5->n10, Handle_141293D00(pLocal7, pArg2)))
            {
                pLocal1 = pLocal5;
                break;
            }
        }
    }
    else
    {
#line 173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\FriendsData.cpp"
        D2_ASSERT_MESSAGE(m_friendInfo, "Call UpdateFriendsData() before performing Friend actions.");
        if (this->m_friendInfo)
        {
            for (Object_14168CA60** pLocal8 = (Object_14168CA60**)sub_0000000141693260(this->m_friendInfo); (void*)pLocal8 != (void*)sub_0000000141693570(this->m_friendInfo); ++pLocal8)
            {
                Object_140384120 tLocal9;
                void* pLocal10;
                void* pLocal11;
                Object_140384120* pLocal12;
                if ((pLocal11 = (pLocal12 = &tLocal9, Handle_141293D00(pLocal12, pArg2)), (pLocal10 = &(*pLocal8)->n10, sub_00000001403C6530(pLocal10, pLocal11))))
                {
                    pLocal1 = *pLocal8;
                    break;
                }
            }
        }
    }
    return pLocal1;
}
