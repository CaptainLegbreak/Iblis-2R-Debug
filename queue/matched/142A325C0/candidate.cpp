// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A25800;
struct Object_142A325C0;
struct Object_142A325C0_1;
struct Object_142A325C0_2;
struct Object_142A35350;
struct Object_142A35540;
struct Object_142A36CF0_This;
struct Object_142A36CF0_This
{
    void* sub_0000000142A36CF0(void*);   // 0x0000000142A36CF0
    char _unk0x00[0x8];
};
struct Object_142A325C0_2
{
    void* _unk0x00[2];
};
struct Object_142A325C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x6FF];
    unsigned char n728;                     // 0x728
    char _unk0x729[0x27];
    unsigned char n750;                     // 0x750
    char _unk0x751[0x27];
    unsigned char n778;                     // 0x778
    char _unk0x779[0x7];
    unsigned char n780;                     // 0x780
    char _unk0x781[0xF];
    unsigned char n790;                     // 0x790
    char _unk0x791[0x5F];
    unsigned char n7F0;                     // 0x7F0
    char _unk0x7F1[0x16F];
    unsigned char n960;                     // 0x960
};
struct Object_142A325C0
{
    void* _unk0x00[3];
};

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001403458A0(void*);   // 0x00000001403458A0
void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
void sub_000000014154A0E0(void*);   // 0x000000014154A0E0
void sub_00000001419A42F0(void*);   // 0x00000001419A42F0
void sub_0000000141A0DF10(void*);   // 0x0000000141A0DF10
bool sub_0000000142A25800(Object_142A25800*);   // 0x0000000142A25800
void sub_0000000142A2E060(void*);   // 0x0000000142A2E060
void sub_0000000142A30340(void*);   // 0x0000000142A30340
void* sub_0000000142A34900(void*);   // 0x0000000142A34900
void sub_0000000142A349E0(void*);   // 0x0000000142A349E0
void sub_0000000142A34A20(void*);   // 0x0000000142A34A20
void sub_0000000142A34A80(void*);   // 0x0000000142A34A80
void sub_0000000142A34AA0(void*);   // 0x0000000142A34AA0
void sub_0000000142A34AC0(void*);   // 0x0000000142A34AC0
bool sub_0000000142A34B50(void*, void*);   // 0x0000000142A34B50
void* sub_0000000142A34BA0(void*, void*);   // 0x0000000142A34BA0
void* sub_0000000142A34C40(void*);   // 0x0000000142A34C40
void* sub_0000000142A34C60(void*);   // 0x0000000142A34C60
void sub_0000000142A35350(Object_142A35350*, unsigned char);   // 0x0000000142A35350
void sub_0000000142A35540(Object_142A35540*, unsigned char);   // 0x0000000142A35540
void* sub_0000000142A36B30(void*, void*);   // 0x0000000142A36B30
bool sub_0000000142A36CB0(void*);   // 0x0000000142A36CB0
void sub_0000000142A37030(void*, void*);   // 0x0000000142A37030
void sub_0000000142A37160(void*, void*);   // 0x0000000142A37160
void* sub_0000000142A37220(void*);   // 0x0000000142A37220
void* sub_0000000142A37240(void*);   // 0x0000000142A37240

// 0x0000000142A325C0
void sub_0000000142A325C0(Object_142A325C0_1* pArg1)
{
    Object_142A325C0 tLocal1;
    sub_0000000142A34900(&tLocal1);
    sub_000000014107AFC0(&pArg1->n728);
    sub_0000000142A37160(&tLocal1, sub_0000000142A37220(&pArg1->n750));
    void* pLocal2 = &pArg1->n750;
    void* pLocal3;
    sub_0000000142A36B30(pLocal2, &pLocal3);
    Object_142A325C0_2 tLocal4;
    for (; sub_0000000142A34B50(&pLocal3, ((Object_142A36CF0_This*)(&pArg1->n750))->sub_0000000142A36CF0(&tLocal4)); sub_0000000142A34C60(&pLocal3))
    {
        void* pLocal5 = *(void**)sub_0000000142A34C40(&pLocal3);
        sub_0000000142A37030(&tLocal1, &pLocal5);
    }
    sub_0000000140421040(&pArg1->n728);
    long long nLocal6 = (long long)sub_0000000142A37240(&tLocal1);
    for (long long nLocal7 = 0; (unsigned long long)nLocal7 < nLocal6; ++nLocal7)
    {
        Object_142A25800* pLocal8 = *(Object_142A25800**)sub_0000000142A34BA0(&tLocal1, (void*)nLocal7);
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNet.cpp"
        D2_ASSERT_TEXT(sub_0000000142A25800(pLocal8), "pConn->IsNetworkAdded()");
        sub_0000000142A35540((Object_142A35540*)pLocal8, 0);
        sub_0000000141A0DF10(pLocal8);
    }
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNet.cpp"
    D2_ASSERT_TEXT(sub_0000000142A36CB0(&pArg1->n780), "m_events.empty()");
    Object_142A35350* pLocal9 = (Object_142A35350*)(&pArg1->n790);
    sub_0000000142A35350(pLocal9, 0);
    sub_0000000142A34AA0(&tLocal1);
    sub_00000001403458A0(&pArg1->n960);
    sub_0000000142A30340(&pArg1->n7F0);
    sub_0000000142A349E0(&pArg1->n790);
    sub_0000000142A34A20(&pArg1->n780);
    sub_00000001419A42F0(&pArg1->n778);
    sub_0000000142A34A80(&pArg1->n750);
    sub_000000014154A0E0(&pArg1->n728);
    VectorDestructorIterator(&pArg1->n28, 56, 32, (void(*)(void*))sub_0000000142A34AC0);
    sub_0000000142A2E060(&pArg1->n18);
    sub_00000001403458A0(&pArg1->n00);
}
