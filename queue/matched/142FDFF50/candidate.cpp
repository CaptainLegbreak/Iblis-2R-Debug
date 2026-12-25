// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_142FDFF50;
struct Object_142FDFF50_1;
struct PopcornAsset;
struct Object_142FDFF50_1
{
    void* _unk0x00[2];
};
struct Object_142FDFF50
{
    void* _unk0x00[2];
};
struct PopcornAsset
{
    bool SetEffect(void*, void*);   // 0x0000000142FE03B0
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};

extern char g_0000000147C04570[];   // 0x0000000147C04570
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
void sub_0000000141066900(void*);   // 0x0000000141066900
bool sub_000000014110F7A0(void*);   // 0x000000014110F7A0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_00000001414C1DC0(void*, void*);   // 0x00000001414C1DC0
void sub_00000001414C4120(void*);   // 0x00000001414C4120
// iblis: differs a destructor, called for a part of the object
int sub_00000001414CC370(void*);   // 0x00000001414CC370
void* sub_0000000141549BC0(void*, void*);   // 0x0000000141549BC0
void sub_0000000141A72100(void*);   // 0x0000000141A72100
void* sub_0000000141A73540(void*);   // 0x0000000141A73540
void* sub_0000000141AF6C70(void*, void*);   // 0x0000000141AF6C70
bool sub_0000000141AF7320(void*, void*);   // 0x0000000141AF7320
void* sub_0000000141B06FC0(void*);   // 0x0000000141B06FC0
void* sub_0000000142E0C020(void*);   // 0x0000000142E0C020
void* LoadParticleEffect(void*, void*, void*, void*);   // 0x0000000142FE11E0
void sub_0000000142FE2850(void*);   // 0x0000000142FE2850
void* sub_0000000142FE28E0(void*, void*);   // 0x0000000142FE28E0
void* sub_0000000142FE2EF0(void*, void*);   // 0x0000000142FE2EF0
void* sub_0000000142FE2F80(void*, void*);   // 0x0000000142FE2F80
bool sub_0000000142FE32D0(void*);   // 0x0000000142FE32D0
bool sub_0000000142FE3B10(void*, ...);   // 0x0000000142FE3B10
bool sub_0000000143165FC0();   // 0x0000000143165FC0
void sub_0000000143700300(void*, void*, void*);   // 0x0000000143700300

// 0x0000000142FDFF50
void Create_Internal(PopcornAsset* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142FDFF50 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147C04570, 1);
    void* pLocal2 = (void*)strlen((const char*)sub_000000014033DC20(sub_0000000141119B50(pArg1)));
    void* pLocal3 = sub_000000014033DC20(sub_0000000141119B50(pArg1));
    sub_000000014069E5D0(&tLocal1, pLocal3, pLocal2);
#line 248 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_asset.cpp"
    D2_ASSERT_TEXT(Byte(sub_000000014110F7A0(&pArg1->nC8)) == Byte(3), "m_state == BaseAssetLoadState::Parsing");
    void* pLocal4;
    Object_142FDFF50_1 tLocal5;
    sub_0000000142FE28E0(&tLocal5, sub_0000000142FE2EF0(&pLocal4, pArg1));
    void* pLocal6;
    sub_00000001414C1DC0(&pLocal6, sub_000000014033DC20(sub_0000000141119B50(pArg1)));
    if (!sub_00000001414CC370(&pLocal6))
    {
        sub_00000001414C4120(&pLocal6);
        sub_0000000142FE32D0(&tLocal5);
        sub_000000014033AAB0(&tLocal1);
        sub_0000000141066900(pArg2);
        return;
    }
    if (sub_0000000143165FC0())
    {
        sub_00000001414C4120(&pLocal6);
        sub_0000000142FE32D0(&tLocal5);
        sub_000000014033AAB0(&tLocal1);
        sub_0000000141066900(pArg2);
        return;
    }
    void* pLocal7;
    LoadParticleEffect(&pLocal7, &pLocal6, pArg3, pArg4);
    if (sub_0000000141AF7320(&pLocal7, nullptr))
    {
        sub_0000000141A72100(&pLocal7);
        sub_00000001414C4120(&pLocal6);
        sub_0000000142FE32D0(&tLocal5);
        sub_000000014033AAB0(&tLocal1);
        sub_0000000141066900(pArg2);
        return;
    }
    void** pLocal8 = sub_0000000141B06FC0(&pLocal7) ? (void**)sub_0000000142E0C020(sub_0000000141A73540(&pLocal7)) : nullptr;
    void* pLocal9;
    (void)(!pLocal8 || !*pLocal8 || !sub_0000000142FE3B10(sub_0000000142FE2F80(&pLocal9, pArg1)) || (__debugbreak(), 0));
    if (0)
        sub_0000000142FE2850(&pLocal8);
    void* pLocal10;
    void* pLocal11 = &pLocal10;
    bool bLocal12 = pArg1->SetEffect(&pLocal7, sub_0000000141549BC0(pLocal11, pArg2));
    if (!bLocal12)
    {
        sub_0000000141AF6C70(&pLocal7, nullptr);
        sub_0000000141A72100(&pLocal7);
        sub_00000001414C4120(&pLocal6);
        sub_0000000142FE32D0(&tLocal5);
        sub_000000014033AAB0(&tLocal1);
        sub_0000000141066900(pArg2);
        return;
    }
    void* pLocal13 = sub_000000014033DC20(sub_0000000141119B50(pArg1));
    void* pLocal14 = sub_0000000141B06FC0(&pLocal7);
    sub_0000000143700300(pLocal14, pLocal13, (void*)"Popcorn Assets");
    sub_0000000141A72100(&pLocal7);
    sub_00000001414C4120(&pLocal6);
    sub_0000000142FE32D0(&tLocal5);
    sub_000000014033AAB0(&tLocal1);
    sub_0000000141066900(pArg2);
}
