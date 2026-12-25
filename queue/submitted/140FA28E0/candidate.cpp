// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140FA4530(D2AssertSite*, const char*, ...);   // 0x0000000140FA4530
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140FA4530(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140787BD0;
struct Object_140F68090_2;
struct Object_140F68090_3;
struct Object_140FA2CB0_1;
struct Object_140FA38B0;
struct Object_140FA28E0;
struct Object_140FA28E0_1;
struct Object_140FA28E0_2;
struct Object_140FA28E0_3;
struct Object_140FA28E0_4;
struct Object_140FA28E0_5;
struct Object_140FA28E0
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
    char _unk0x8C[0x4];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xCBF];
    float fD50;                         // 0xD50
    char _unk0xD54[0xFC];
    int nE50;                           // 0xE50
    unsigned char nE54;                 // 0xE54
};
struct Object_140FA28E0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_140FA28E0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140FA28E0_3
{
    int n00;                            // 0x00
};
struct alignas(8) Object_140FA28E0_4
{
    void* _unk0x00[368];
    unsigned char nB80;                 // 0xB80
    unsigned char _unk0xB81;
    unsigned short _unk0xB82;
    int _unk0xB84;
    void* _unk0xB88[7];
    unsigned char nBC0;                 // 0xBC0
    unsigned char _unk0xBC1;
    unsigned short _unk0xBC2;
    int _unk0xBC4;
    void* _unk0xBC8[1];
    unsigned char nBD0;                 // 0xBD0
    unsigned char _unk0xBD1;
    unsigned short _unk0xBD2;
    int _unk0xBD4;
    void* _unk0xBD8[1];
    unsigned char nBE0;                 // 0xBE0
    unsigned char _unk0xBE1;
    unsigned short _unk0xBE2;
    int _unk0xBE4;
    void* _unk0xBE8[7];
    unsigned char nC20;                 // 0xC20
    unsigned char _unk0xC21;
    unsigned short _unk0xC22;
    int _unk0xC24;
    void* _unk0xC28[7];
    int nC60;                           // 0xC60
    unsigned char nC64;                 // 0xC64
    unsigned char _unk0xC65;
    unsigned short _unk0xC66;
    void* _unk0xC68[1];
    int _unk0xC70;
    unsigned char nC74;                 // 0xC74
    unsigned char _unk0xC75;
    unsigned short _unk0xC76;
    void* _unk0xC78[3];
    int _unk0xC90;
    unsigned char nC94;                 // 0xC94
    unsigned char _unk0xC95;
    unsigned short _unk0xC96;
    void* _unk0xC98[1];
    int _unk0xCA0;
    unsigned char nCA4;                 // 0xCA4
    unsigned char _unk0xCA5;
    unsigned short _unk0xCA6;
};
struct alignas(8) Object_140FA28E0_5
{
    long long _unk0x00[1];
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000140786540(void*);   // 0x0000000140786540
void sub_0000000140787BD0(Object_140787BD0*);   // 0x0000000140787BD0
void* sub_0000000140F68090(Object_140F68090_2*, Object_140F68090_3*);   // 0x0000000140F68090
void sub_0000000140FA2CB0(Object_140FA2CB0_1*, float);   // 0x0000000140FA2CB0
void sub_0000000140FA38B0(Object_140FA38B0*);   // 0x0000000140FA38B0
void Object_140B94F00(void*, void*);   // 0x0000000140FA50B0
bool sub_0000000140FA5650(void*, void*);   // 0x0000000140FA5650
void sub_0000000141041670(int);   // 0x0000000141041670

// 0x0000000140FA28E0
void sub_0000000140FA28E0(Object_140FA28E0* pArg1, int nArg2, void* pArg3, float fArg4)
{
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\PlayerLoaderWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(nArg2 <= 8 && nArg2 >= 0, "playerClass <= NUM_PLAYERCLASS && playerClass >= 0", "Invalid player class");
    void* pLocal1;
    if (pArg1->nE50 == -1 || nArg2 != pArg1->n88 || (pArg3 && (pLocal1 = &pArg1->n90, sub_0000000140FA5650(pLocal1, pArg3))) || fArg4 != pArg1->fD50)
    {
        Object_140FA28E0_1* pLocal2 = (Object_140FA28E0_1*)(&pArg1->nE54);
        Object_140FA28E0_2* pLocal3 = (Object_140FA28E0_2*)pLocal2;
        void* pLocal4 = &pLocal2->n40;
        for (; pLocal3 != pLocal4; pLocal3 = (Object_140FA28E0_2*)(&pLocal3->n04))
        {
            Object_140FA28E0_3* pLocal5 = (Object_140FA28E0_3*)pLocal3;
            sub_0000000141041670(pLocal5->n00);
            pLocal5->n00 = -1;
        }
        sub_0000000141041670(pArg1->nE50);
        sub_0000000140FA2CB0((Object_140FA2CB0_1*)pArg1, 0.0f);
        pArg1->n88 = nArg2;
        if (pArg3)
        {
            sub_0000000140F68090((Object_140F68090_2*)(&pArg1->n90), (Object_140F68090_3*)pArg3);
        }
        else
        {
            Object_140FA28E0_4 tLocal6;
            VectorConstructorIterator((long long)(&tLocal6), 184, 16, (void(*)(void*))sub_000000014052EE80);
            __stosb((unsigned char*)(&tLocal6.nB80), 0, 64);
            __stosb((unsigned char*)(&tLocal6.nBC0), 0, 16);
            __stosb((unsigned char*)(&tLocal6.nBD0), 0, 16);
            __stosb((unsigned char*)(&tLocal6.nBE0), 0, 64);
            __stosb((unsigned char*)(&tLocal6.nC20), 0, 64);
            tLocal6.nC60 = 0;
            __stosb((unsigned char*)(&tLocal6.nC64), 0, 16);
            __stosb((unsigned char*)(&tLocal6.nC74), 0, 32);
            __stosb((unsigned char*)(&tLocal6.nC94), 0, 16);
            __stosb((unsigned char*)(&tLocal6.nCA4), 0, 4);
            Object_140FA28E0_5 tLocal7 = {};
            sub_0000000140786540(&tLocal7);
            Object_140B94F00(&pArg1->n90, &tLocal6);
            sub_0000000140787BD0((Object_140787BD0*)(&tLocal6));
        }
        if (fArg4 != 0.0f)
        {
            pArg1->fD50 = fArg4;
        }
        sub_0000000140FA38B0((Object_140FA38B0*)pArg1);
    }
}
