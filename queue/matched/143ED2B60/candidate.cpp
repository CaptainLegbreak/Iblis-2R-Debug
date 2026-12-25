// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

struct Object_143ED2B60;
struct Object_143ED2B60_1;
struct Object_143ED2B60_1
{
    char _unk0x00[0x288];
    unsigned char n288;                     // 0x288
};
struct Object_143ED2B60
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_000000014050B190(int);   // 0x000000014050B190
void sub_000000014050B650(void*);   // 0x000000014050B650
void sub_000000014050B6F0(void*);   // 0x000000014050B6F0
void sub_000000014050B940(void*);   // 0x000000014050B940
void sub_000000014050BB80(void*);   // 0x000000014050BB80
void sub_000000014050BCB0();   // 0x000000014050BCB0
void* sub_00000001405590D0(void*);   // 0x00000001405590D0
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_000000014158F900();   // 0x000000014158F900
void sub_0000000143ED2D70(void*);   // 0x0000000143ED2D70
void sub_0000000143ED5D90(void*, unsigned char);   // 0x0000000143ED5D90

// 0x0000000143ED2B60
void sub_0000000143ED2B60(Object_143ED2B60_1* pArg1, Object_143ED2B60* pArg2)
{
    void* pLocal1;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0x5E8250FB85D64C23ULL:
        sub_00000001404035E0(21, 0);
        break;
    case 0x56141F7A24F120E4ULL:
        sub_000000014050BCB0();
        break;
    case 0x231C065E0432A098ULL:
        sub_0000000143ED2D70(pArg1);
        break;
    case 0xCC7D8F28B2A239CDULL:
        pLocal3 = sub_000000014050B190(*(int*)sub_00000001405590D0(pArg2));
        sub_000000014050BB80(pLocal3);
        break;
    case 0x3C06BEA7BDB5B42FULL:
        pLocal2 = sub_000000014050B190(*(int*)sub_00000001405590D0(pArg2));
        sub_000000014050B650(pLocal2);
        break;
    case 0x7B193BC3EB2367DFULL:
        pLocal1 = sub_000000014050B190(*(int*)sub_00000001405590D0(pArg2));
        sub_000000014050B6F0(pLocal1);
        break;
    case 0x2E0925175D0287C3ULL:
        pLocal4 = sub_000000014050B190(*(int*)sub_00000001405590D0(pArg2));
        if (pLocal4)
            sub_000000014050B940(pLocal4);
        break;
    case 0xE9285FC067AAE06DULL:
        sub_0000000143ED5D90(pArg1, !pArg1->n288 ? true : false);
        break;
    default:
#line 1055 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PartyPanel.cpp"
        D2_ASSERT_MESSAGE(false, "Unexpected Party Panel message");
    }
    sub_000000014158F900();
}
