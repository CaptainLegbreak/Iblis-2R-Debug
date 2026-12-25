// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014046CA40(D2AssertSite*, const char*, ...);   // 0x000000014046CA40
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014046CA40(&site, message); }() && (__debugbreak(), 0))))

struct Object_141999890;
struct Object_141999CF0;
struct Object_1419CFB90;
struct Object_1419FAD60;
struct Object_141999CF0
{
    void* _unk0x00[3];
};
struct Object_141999890
{
    char _unk0x00[0x360];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x30];
    unsigned char n391;                     // 0x391
};

void sub_0000000140356950(void*);   // 0x0000000140356950
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void* sub_0000000140476AE0(void*, void*);   // 0x0000000140476AE0
void* sub_000000014047DDD0(void*);   // 0x000000014047DDD0
void* sub_000000014047E4C0(void*);   // 0x000000014047E4C0
int sub_00000001404D4890(void*);   // 0x00000001404D4890
int sub_0000000141999890(Object_141999890*);   // 0x0000000141999890
bool sub_000000014199A3C0(void*);   // 0x000000014199A3C0
void* sub_000000014199E030(void*, void*);   // 0x000000014199E030
void* sub_00000001419CF9F0();   // 0x00000001419CF9F0
bool sub_00000001419CFB90(Object_1419CFB90*);   // 0x00000001419CFB90
void* Get();   // 0x00000001419D0F70
void sub_00000001419FAD60(Object_1419FAD60*, int);   // 0x00000001419FAD60

// 0x0000000141999CF0
void sub_0000000141999CF0(Object_141999890* pArg1, void* pArg2, unsigned char nArg3)
{
    Get();
#line 192 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveContainer.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001419CFB90((Object_1419CFB90*)sub_00000001419CF9F0()), "!SaveSystem::Get().GetInstance().HasShutdown()", "Save system has already been shutdown");
    if (sub_000000014199A3C0(pArg1) || nArg3)
    {
        void* pLocal1 = &pArg1->n360;
        Object_1419FAD60** pLocal2 = (Object_1419FAD60**)sub_000000014047DDD0(pLocal1);
        for (Object_1419FAD60** pLocal3 = (Object_1419FAD60**)sub_000000014047E4C0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
        {
            Object_1419FAD60* pLocal4 = *pLocal2;
            if (sub_00000001404D4890(pLocal4) == 4)
            {
                if ((unsigned char)sub_0000000141999890(pArg1))
                    sub_00000001419FAD60(pLocal4, 3);
                else
                    sub_00000001419FAD60(pLocal4, 1);
            }
            else if (sub_00000001404D4890(pLocal4) == 5)
                sub_00000001419FAD60(pLocal4, 2);
        }
        if (!(unsigned char)sub_0000000141999890(pArg1))
        {
            pArg1->n391 = 1;
            Object_141999CF0 tLocal5;
            Object_141999CF0* pLocal6 = &tLocal5;
            void* pLocal7;
            sub_000000014199E030(&pLocal7, sub_0000000140476AE0(pLocal6, pArg2));
            sub_0000000140356950(&pLocal7);
        }
    }
    sub_000000014041C7D0(pArg2);
}
