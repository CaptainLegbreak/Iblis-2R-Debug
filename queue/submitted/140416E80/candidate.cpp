// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct D2PlayerDataStrc;
struct Object_140416E80;
struct Object_140416E80_1;
struct UNIT;
struct Object_140416E80_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    float f38;                              // 0x38
};
struct Object_140416E80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern int g_0000000149D3D4E8;   // 0x0000000149D3D4E8
extern int g_0000000149D3D4EC;   // 0x0000000149D3D4EC
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
void* sub_000000014039EFD0(void*);   // 0x000000014039EFD0
void* sub_00000001404135E0(void*, void*, void*);   // 0x00000001404135E0
bool sub_0000000140416420(void*, void*, void*);   // 0x0000000140416420
void sub_0000000140416A20(void*, void*, float, int);   // 0x0000000140416A20
void sub_0000000140416CE0(void*, void*, float, int);   // 0x0000000140416CE0
void sub_0000000140416D70(void*, int, float);   // 0x0000000140416D70
bool sub_0000000140419220(D2AssertSite*, const char*, int const&);   // 0x0000000140419220
bool sub_000000014041E1D0(void*, void*);   // 0x000000014041E1D0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x0000000140416E80
void sub_0000000140416E80(UNIT* pArg1, Object_140416E80_1* pArg2)
{
    int nLocal1;
    int nLocal2;
    if (!sub_0000000140416420(pArg1, &nLocal2, &nLocal1))
        return;
    if (g_0000000149D3D4E8 == 0 && (nLocal2 == 1 || nLocal2 == 4))
        return;
    Object_140416E80 tLocal3;
    tLocal3.n00 = UNITS_GetClientCoordX((UNIT const*)pArg1);
    tLocal3.n04 = UNITS_GetClientCoordY((UNIT const*)pArg1);
    void* pLocal4;
    sub_00000001404135E0(pArg2, &pLocal4, (void*)*(long long*)&tLocal3);
    void* pLocal5 = &pArg2->n18;
    if (sub_000000014041E1D0(pLocal5, pLocal4))
    {
        sub_0000000140416D70(pLocal4, nLocal2, pArg2->f38);
        if (g_0000000149D3D4EC != 0)
        {
            void* pLocal6;
            void* pLocal7;
            void* pLocal8;
            void* pLocal9;
            void* pLocal10;
            void* pLocal11;
            D2PlayerDataStrc* pLocal12;
            void* pLocal13;
            void* pLocal14;
            D2PlayerDataStrc* pLocal15;
            void* pLocal16;
            void* pLocal17;
            UNIT* pLocal18;
            float fLocal19;
            float fLocal20;
            float fLocal21;
            float fLocal22;
            switch (nLocal1)
            {
            case 0:
                fLocal22 = pArg2->f38;
                pLocal17 = pLocal4;
                pLocal16 = pLocal17;
                pLocal15 = UnitGetPlayerInfo(pArg1);
                sub_0000000140416CE0(pLocal15, pLocal16, fLocal22, 2);
                break;
            case 1:
            case 2:
                fLocal21 = pArg2->f38;
                pLocal14 = pLocal4;
                pLocal13 = pLocal14;
                pLocal12 = UnitGetPlayerInfo(pArg1);
                sub_0000000140416CE0(pLocal12, pLocal13, fLocal21, 1);
                break;
            case 3:
                pLocal18 = (UNIT*)sub_000000014039A770(pArg1);
                if (pLocal18)
                {
                    float fLocal23 = pArg2->f38;
                    void* pLocal24 = pLocal4;
                    void* pLocal25 = pLocal24;
                    D2PlayerDataStrc* pLocal26 = UnitGetPlayerInfo(pLocal18);
                    sub_0000000140416CE0(pLocal26, pLocal25, fLocal23, 1);
                }
                break;
            case 4:
                fLocal20 = pArg2->f38;
                pLocal11 = pLocal4;
                pLocal10 = pLocal11;
                pLocal9 = sub_000000014039EFD0(pArg1);
                sub_0000000140416A20(pLocal9, pLocal10, fLocal20, 4);
                break;
            case 5:
                fLocal19 = pArg2->f38;
                pLocal8 = pLocal4;
                pLocal7 = pLocal8;
                pLocal6 = sub_0000000140F44550(0xCF3);
                sub_0000000140416A20(pLocal6, pLocal7, fLocal19, 0);
                break;
            case -1:
                break;
            default:
#line 2306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                D2_ASSERT_ARGS(0, "false", "\"Unknown automap unit name type\"", sub_0000000140419220, "Unknown automap unit name type", nLocal1);
            }
        }
    }
}
