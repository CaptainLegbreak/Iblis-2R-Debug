// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140516440(D2AssertSite*, const char*, ...);   // 0x0000000140516440
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516440(&site, message); }() && (__debugbreak(), 0))))

struct Object_1411ADB00;
struct Object_141499710;
struct Object_14300E2F0;
struct Object_14301B970;
struct Object_14300E2F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    char _unk0x20[0x8];
};
struct Object_14301B970
{
    char _unk0x00[0x94];
    int n94;                                // 0x94
    int n98;                                // 0x98
    int n9C;                                // 0x9C
};

void* sub_0000000140672CD0(void*, int);   // 0x0000000140672CD0
bool sub_00000001406D3180(void*, unsigned int, void*);   // 0x00000001406D3180
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
unsigned char sub_00000001411ADB00(Object_1411ADB00*, unsigned int, unsigned char*);   // 0x00000001411ADB00
unsigned char sub_0000000141499710(Object_141499710*, unsigned int, float*);   // 0x0000000141499710
float sub_000000014149C0E0(void*);   // 0x000000014149C0E0
bool sub_000000014149C370(float);   // 0x000000014149C370
bool sub_000000014149C3B0(float);   // 0x000000014149C3B0
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
float sub_000000014300BAE0(int);   // 0x000000014300BAE0
void sub_000000014300BF80(void*, int, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x000000014300BF80
void* sub_000000014301B970(Object_14301B970*, int, int);   // 0x000000014301B970

// 0x000000014300E2F0
void sub_000000014300E2F0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_00000001406E6670(pArg2);
    Object_1411ADB00* pLocal2;
    void* pLocal3;
    Object_141499710* pLocal4;
    Object_141499710* pLocal5;
    void* pLocal6;
    int nLocal7;
    float fLocal8;
    float fLocal9;
    int nLocal10;
    int nLocal11;
    unsigned char nLocal12;
    if (sub_00000001406D3180(pLocal1, 0, &nLocal11) && (pLocal6 = sub_00000001406E6670(pArg2), sub_00000001406D3180(pLocal6, 1, &nLocal10)) && (pLocal5 = (Object_141499710*)sub_00000001406E6670(pArg2), sub_0000000141499710(pLocal5, 2, &fLocal9)) && (pLocal4 = (Object_141499710*)sub_00000001406E6670(pArg2), sub_0000000141499710(pLocal4, 3, &fLocal8)) && (pLocal3 = sub_00000001406E6670(pArg2), sub_00000001406D3180(pLocal3, 4, &nLocal7)) && (pLocal2 = (Object_1411ADB00*)sub_00000001406E6670(pArg2), sub_00000001411ADB00(pLocal2, 5, &nLocal12)))
    {
#line 627 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event_handler.cpp"
        D2_ASSERT_TEXT_MESSAGE(sub_000000014149C3B0(sub_000000014149C0E0(sub_00000001406E6670(pArg2))), "IsValidDuration(event->GetDuration())", "AnimateWarlockEffect events must have a non-zero duration!");
        Object_14300E2F0 tLocal13;
        if (sub_000000014149C370(sub_000000014149C0E0(sub_00000001406E6670(pArg2))))
            tLocal13.f1C = sub_000000014300BAE0(nArg3);
        else
            tLocal13.f1C = sub_000000014149C0E0(sub_00000001406E6670(pArg2));
        void* pLocal14 = sub_00000001416F7360(GetInstance());
        tLocal13.n0C = nLocal10;
        tLocal13.n08 = nLocal11;
        tLocal13.f14 = fLocal9;
        tLocal13.f18 = fLocal8;
        tLocal13.n10 = nLocal7;
        tLocal13.n00 = nArg3;
        Object_14301B970* pLocal15 = (Object_14301B970*)sub_0000000140672CD0(pLocal14, nArg3);
        if (pLocal15)
        {
            if (nLocal10 == 0)
            {
                if (nLocal11 == 2)
                    tLocal13.n04 = pLocal15->n98;
                else
                    tLocal13.n04 = pLocal15->n94;
            }
            else
                tLocal13.n04 = pLocal15->n9C;
            if (nLocal12)
            {
                float* pLocal16 = (float*)sub_000000014301B970(pLocal15, nLocal10, nLocal11);
                tLocal13.f14 = pLocal16 ? *pLocal16 : fLocal9;
            }
        }
        sub_000000014300BF80(pArg1, nArg3, pArg2, &tLocal13, 1, 1, 1);
    }
    sub_0000000141066AE0(pArg2);
}
