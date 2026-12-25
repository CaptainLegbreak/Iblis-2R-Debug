// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403AE1C0(D2AssertSite*, const char*, ...);   // 0x00000001403AE1C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE1C0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000143013CC0(D2AssertSite*, const char*, ...);   // 0x0000000143013CC0
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000143013CC0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000143013CC0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140A18BF0;
struct Object_1412CE900;
struct Object_141499710;
struct Object_142F66B40;
struct Object_14300BF80_2;
struct Object_14300C1B0;
struct Object_14300D530;
struct Object_14300D530_1;
struct Object_14300D530_2;
struct Object_14300D530_3;
struct Object_14300D530_4;
struct Object_14300D530_5;
struct Object_14300D530_6;
struct Object_14300D530
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[17];
};
struct Object_14300D530_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x17];
};
struct Object_14300D530_2
{
    void* _unk0x00[2];
};
struct Object_14300D530_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14300D530_4
{
    void* p00;                          // 0x00
};
struct Object_14300D530_5
{
    void* p00;                          // 0x00
};
struct Object_14300D530_6
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    int n20;                            // 0x20
    float f24;                          // 0x24
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
bool sub_00000001406D3180(void*, unsigned int, void*);   // 0x00000001406D3180
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void* sub_0000000140A18BF0(Object_140A18BF0*);   // 0x0000000140A18BF0
int sub_0000000140B174B0(void*);   // 0x0000000140B174B0
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_000000014124E8D0(void*, int);   // 0x000000014124E8D0
void sub_00000001412CE900(Object_1412CE900*);   // 0x00000001412CE900
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
unsigned char sub_0000000141499710(Object_141499710*, unsigned int, float*);   // 0x0000000141499710
float sub_000000014149C0E0(void*);   // 0x000000014149C0E0
bool sub_000000014149C370(float);   // 0x000000014149C370
bool sub_000000014149C3B0(float);   // 0x000000014149C3B0
void* sub_000000014154A390(void*, void*);   // 0x000000014154A390
void* sub_000000014154ACC0(void*);   // 0x000000014154ACC0
void* Element_14172AAA0(void*, void*);   // 0x00000001415592F0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000142B16620(void*);   // 0x0000000142B16620
void* sub_0000000142F66B40(Object_142F66B40*);   // 0x0000000142F66B40
float sub_000000014300BAE0(int);   // 0x000000014300BAE0
void sub_000000014300BF80(Object_14300C1B0*, int, void*, Object_14300BF80_2*, unsigned char, unsigned char, unsigned char);   // 0x000000014300BF80
bool sub_0000000143014A60(void*, int, void*);   // 0x0000000143014A60
void* sub_000000014301F730(void*);   // 0x000000014301F730

// 0x000000014300D530
void sub_000000014300D530(void* pArg1, void* pArg2, int nArg3)
{
    Object_14300D530 tLocal1;
    sub_0000000140A18BF0((Object_140A18BF0*)(&tLocal1));
#line 545 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event_handler.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_000000014149C3B0(sub_000000014149C0E0(sub_00000001406E6670(pArg2))), "IsValidDuration(event->GetDuration())", "AnimateMaterialProperty events must have a non-zero duration!");
    unsigned char result = 0;
    void* pLocal3 = sub_00000001406E6670(pArg2);
    if (sub_0000000143014A60(pLocal3, 0, &tLocal1))
    {
        void* pLocal4 = sub_00000001406E6670(pArg2);
        int nLocal5;
        if (sub_00000001406D3180(pLocal4, 1, &nLocal5))
        {
            void* pLocal6 = sub_00000001406E6670(pArg2);
            int nLocal7;
            if (sub_00000001406D3180(pLocal6, 2, &nLocal7))
            {
                void* pLocal8 = sub_00000001406E6670(pArg2);
                float fLocal9;
                if (sub_0000000141499710((Object_141499710*)pLocal8, 3, &fLocal9))
                {
                    void* pLocal10 = sub_00000001406E6670(pArg2);
                    float fLocal11;
                    if (sub_0000000141499710((Object_141499710*)pLocal10, 4, &fLocal11))
                    {
                        void* pLocal12 = sub_00000001406E6670(pArg2);
                        int nLocal13;
                        if (sub_00000001406D3180(pLocal12, 5, &nLocal13))
                        {
                            void* pLocal14 = sub_00000001416F7360(EntitySystem::GetInstance());
                            Object_14300D530_1 tLocal15;
                            Element_14172AAA0(&tLocal15, sub_000000014124E8D0(pLocal14, nArg3));
                            Object_14300D530_2 tLocal16;
                            sub_00000001413ED410(&tLocal15.nC8, &tLocal16);
                            if (!sub_000000014067AF70(&tLocal16))
                            {
                                ((SharedRef_140679190*)(&tLocal16))->SharedRef_140679190::~SharedRef_140679190();
                                sub_00000001412CE900((Object_1412CE900*)(&tLocal15));
                                sub_0000000141066AE0(pArg2);
                                return;
                            }
                            void* pLocal17 = sub_00000001406806C0(sub_000000014067B010(&tLocal16));
                            Object_14300D530_3* pLocal18 = (Object_14300D530_3*)sub_0000000140689B60(pLocal17);
                            void* pLocal19 = sub_000000014068AEE0(pLocal17);
                            for (; pLocal18 != pLocal19; pLocal18 = (Object_14300D530_3*)(&pLocal18->n04))
                            {
                                int nLocal20 = pLocal18->n00;
                                Object_14300D530_4* pLocal21 = (Object_14300D530_4*)sub_0000000140672C60(pLocal14, nLocal20);
                                if (!pLocal21)
                                {
                                    continue;
                                }
                                void* pLocal22 = sub_0000000142F66B40((Object_142F66B40*)pLocal21->p00);
                                unsigned long long nLocal23 = 0;
                                for (; (void*)nLocal23 < sub_0000000142B16620(pLocal22); ++nLocal23)
                                {
                                    void* pLocal24 = ((Object_14300D530_5*)sub_000000014154A390(pLocal22, (void*)nLocal23))->p00;
                                    if (!pLocal24)
                                    {
                                        continue;
                                    }
                                    void* pLocal25;
                                    if (tLocal1.n00 != sub_0000000140B174B0(sub_000000014154ACC0((pLocal25 = sub_000000014301F730(pLocal24)))))
                                    {
                                        continue;
                                    }
                                    Object_14300D530_6 tLocal26;
                                    if (sub_000000014149C370(sub_000000014149C0E0(sub_00000001406E6670(pArg2))))
                                    {
                                        tLocal26.f24 = sub_000000014300BAE0(nArg3);
                                    }
                                    else
                                    {
                                        tLocal26.f24 = sub_000000014149C0E0(sub_00000001406E6670(pArg2));
                                    }
                                    tLocal26.n00 = nLocal20;
                                    tLocal26.p08 = (void*)nLocal23;
                                    tLocal26.n10 = nLocal5;
                                    tLocal26.n14 = nLocal7;
                                    tLocal26.f18 = fLocal9;
                                    tLocal26.f1C = fLocal11;
                                    tLocal26.n20 = nLocal13;
                                    sub_000000014300BF80((Object_14300C1B0*)pArg1, nArg3, pArg2, (Object_14300BF80_2*)(&tLocal26), 1, 1, 1);
                                    result = 1;
                                    break;
                                }
                            }
                            ((SharedRef_140679190*)(&tLocal16))->SharedRef_140679190::~SharedRef_140679190();
                            sub_00000001412CE900((Object_1412CE900*)(&tLocal15));
                        }
                    }
                }
            }
        }
    }
#line 608 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event_handler.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000143013CC0(result, "result", "Attempted to trigger an AnimateMaterialProperty event, but the target mesh was not found!");
    sub_0000000141066AE0(pArg2);
}
