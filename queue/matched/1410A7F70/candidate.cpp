// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct LevelTranslationLayer;
struct Object_1410A7F70;
struct Object_1410A7F70_1;
struct Object_1410A7F70_2;
struct Object_1410A7F70_3;
struct Object_1410A7F70_4;
struct Object_1410A7F70_5;
struct Object_1410A7F70_6;
struct Object_1410A7F70_7;
struct Object_1410A7F70_8;
struct Object_1410A7F70_9;
struct Object_1411107E0;
struct Object_14112FF70_This;
struct Object_14112FF70_This
{
    void* sub_000000014112FF70(void*);   // 0x000000014112FF70
    char _unk0x00[0x8];
};
struct Object_1410A7F70_9
{
    void* _unk0x00[2];
};
struct Object_1410A7F70_8
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
};
struct Object_1410A7F70_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
};
struct Object_1410A7F70_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1410A7F70_5
{
    char _unk0x00[0x98];
    Object_1410A7F70_1* p98;                // 0x98
};
struct Object_1410A7F70_4
{
    char _unk0x00[0x8];
    Object_1410A7F70_5* p08;                // 0x08
};
struct Object_1410A7F70_3
{
    void* _unk0x00[3];
};
struct Object_1410A7F70_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};
struct Object_1410A7F70_1
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_1410A7F70
{
    void* _unk0x00[3];
};
struct LevelTranslationLayer
{
    void DeactivateTranslatedRoom(void*, int);   // 0x00000001410A9320
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x1F];
    unsigned char n2B0;                     // 0x2B0
};

extern char g_0000000145E13658[];   // 0x0000000145E13658
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000141062B50(void*, void*);   // 0x0000000141062B50
void sub_0000000141066B60(void*);   // 0x0000000141066B60
// iblis: differs a destructor, called for a part of the object
void* sub_0000000141068430(void*, void*);   // 0x0000000141068430
bool sub_00000001410C6D20(void*, void*);   // 0x00000001410C6D20
void* sub_0000000141107980(void*);   // 0x0000000141107980
void sub_000000014110B520(void*);   // 0x000000014110B520
void* sub_000000014110FD70(void*);   // 0x000000014110FD70
void* sub_00000001411107E0(Object_1411107E0**);   // 0x00000001411107E0
void* sub_0000000141124600(void*);   // 0x0000000141124600
void* sub_0000000141124920(void*);   // 0x0000000141124920
void* sub_0000000141124AF0(void*);   // 0x0000000141124AF0
void sub_0000000141126B10(void*);   // 0x0000000141126B10
bool sub_00000001411279E0(void*);   // 0x00000001411279E0
void* sub_00000001411280B0(void*);   // 0x00000001411280B0
void* sub_0000000141128460(void*);   // 0x0000000141128460
void* sub_00000001411285D0(void*);   // 0x00000001411285D0
void* sub_0000000141128660(void*);   // 0x0000000141128660
void* sub_0000000141129130(void*, void*);   // 0x0000000141129130
void* sub_00000001411297C0(void*, void*);   // 0x00000001411297C0
void sub_000000014112E4D0(void*, void*);   // 0x000000014112E4D0
void* sub_000000014112F450(void*, void*);   // 0x000000014112F450
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001410A7F70
void DeactivateTranslatedLevel(LevelTranslationLayer* pArg1, Object_1410A7F70_1* pArg2)
{
    Object_1410A7F70 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E13658, 1);
    LogWrite((char const*)"LevelTranslationLayer", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp", 0xDD1, (char const*)"Deactivating level %d", pArg2->n1F8);
    void* pLocal2 = &pArg1->n290;
    Object_1410A7F70_2* pLocal3 = (Object_1410A7F70_2*)sub_00000001411297C0(pLocal2, &pArg2);
    if ((void*)pLocal3 != (void*)sub_00000001411285D0(&pArg1->n290))
    {
        Object_1410A7F70_3 tLocal4;
        sub_0000000141107980(&tLocal4);
        void* pLocal5 = &pArg1->n2B0;
        void* pLocal6;
        sub_000000014112F450(pLocal5, &pLocal6);
        void* pLocal7;
        for (; sub_00000001410C6D20(&pLocal6, ((Object_14112FF70_This*)(&pArg1->n2B0))->sub_000000014112FF70(&pLocal7)); sub_00000001411107E0((Object_1411107E0**)(&pLocal6)))
        {
            if (((Object_1410A7F70_4*)sub_000000014110FD70(&pLocal6))->p08->p98 == pArg2)
                sub_000000014112E4D0(&tLocal4, &((Object_1410A7F70_6*)sub_000000014110FD70(&pLocal6))->n08);
        }
        Object_1410A7F70_3* pLocal8 = &tLocal4;
        void** pLocal9 = (void**)sub_0000000141124600(pLocal8);
        for (void** pLocal10 = (void**)sub_00000001411280B0(pLocal8); pLocal9 != pLocal10; ++pLocal9)
        {
            void* pLocal11 = *pLocal9;
            pArg1->DeactivateTranslatedRoom(pLocal11, 0);
        }
#line 3559 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp"
        D2_ASSERT_TEXT(sub_00000001411279E0(&pLocal3->n08), "levelPairIt->second.presets.empty()");
        void* pLocal12 = &pLocal3->n28;
        Object_1410A7F70_7* pLocal13 = (Object_1410A7F70_7*)sub_0000000141124AF0(pLocal12);
        for (Object_1410A7F70_7* pLocal14 = (Object_1410A7F70_7*)sub_0000000141128660(pLocal12); pLocal13 != pLocal14; ++pLocal13)
        {
            Object_1410A7F70_7* pLocal15 = pLocal13;
            void* pLocal16 = &pLocal15->n08;
            Object_1410A7F70_8* pLocal17 = (Object_1410A7F70_8*)sub_0000000141124920(pLocal16);
            for (Object_1410A7F70_8* pLocal18 = (Object_1410A7F70_8*)sub_0000000141128460(pLocal16); pLocal17 != pLocal18; ++pLocal17)
            {
                Object_1410A7F70_8* pLocal19 = pLocal17;
                Object_1410A7F70_9 tLocal20;
                sub_0000000141062B50(&tLocal20, nullptr);
                sub_0000000141068430(&pLocal19->n00, &tLocal20);
                sub_0000000141066B60(&tLocal20);
            }
        }
        sub_0000000141126B10(&pLocal3->n28);
        void* pLocal21 = &pArg1->n290;
        sub_0000000141129130(pLocal21, pLocal3);
        sub_000000014110B520(&tLocal4);
    }
    sub_000000014033AAB0(&tLocal1);
}
