// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1413AE450;
struct Object_142DEBC00;
struct Object_142DEBC00_1;
struct Object_142DEBC00_2;
struct Object_142DEBC00_3;
struct Object_142FD98B0;
struct Object_142DEBC00_3
{
    void* _unk0x00[2];
};
struct Object_142DEBC00_2
{
    void* _unk0x00[2];
};
struct Object_142DEBC00_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                      // 0xC8
};
struct Object_142DEBC00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140396840(void*);   // 0x0000000140396840
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_000000014105E880(void*, int);   // 0x000000014105E880
void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a destructor, called for a part of the object
void* sub_000000014106B440(void*);   // 0x000000014106B440
void* sub_000000014128CD30(void*, int);   // 0x000000014128CD30
void* sub_00000001412A8020(void*, void*, void*);   // 0x00000001412A8020
void sub_00000001412C57E0(void*);   // 0x00000001412C57E0
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
int sub_00000001413AE450(Object_1413AE450*);   // 0x00000001413AE450
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
bool sub_0000000142B249F0(void*, void*);   // 0x0000000142B249F0
bool sub_0000000142E0C0D0(unsigned int*);   // 0x0000000142E0C0D0
unsigned char sub_0000000142FD98B0(Object_142FD98B0*, void*, int);   // 0x0000000142FD98B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142DEBC00
void sub_0000000142DEBC00(void*** pArg1, int nArg2, Object_142DEBC00_1* pArg3, Object_142DEBC00* pArg4)
{
    if (sub_0000000142B249F0(&pArg4->n00, nullptr))
    {
        void* pLocal1 = &pArg3->nC8;
        Object_142DEBC00_2 tLocal2;
        sub_00000001413ED410(pLocal1, &tLocal2);
        if (sub_000000014067AF70(&tLocal2))
        {
            void* pLocal3 = sub_000000014067B010(&tLocal2);
            Object_142DEBC00_3 tLocal4;
            sub_00000001413ADA80(pLocal3, &tLocal4);
            if (sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(&tLocal4)) == 1)
            {
                unsigned int nLocal5 = pArg4->n0C != 0 ? pArg4->n0C : pArg4->n08;
                void* pLocal6 = sub_00000001406806C0(sub_000000014067B010(&tLocal2));
                int* pLocal7 = (int*)sub_0000000140689B60(pLocal6);
                for (int* pLocal8 = (int*)sub_000000014068AEE0(pLocal6); pLocal7 != pLocal8; ++pLocal7)
                {
                    int nLocal9 = *pLocal7;
                    void* pLocal10 = **pArg1;
                    Object_142FD98B0** pLocal11 = (Object_142FD98B0**)sub_000000014105E880(pLocal10, nLocal9);
                    if (pLocal11)
                    {
                        unsigned int nLocal12 = nLocal5;
                        void* pLocal13 = **pArg1;
                        int* pLocal14 = (int*)sub_000000014128CD30(pLocal13, nLocal9);
                        if (pLocal14 && sub_0000000142E0C0D0((unsigned int*)pLocal14))
                            nLocal12 = *pLocal14 + 37;
#line 1698 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
                        D2_ASSERT_TEXT(nLocal12 >= 0 && nLocal12 < 166, "transformIndexLocal >= 0 && transformIndexLocal < s_numVariantTransforms + s_numRandomTransforms + s_numGlobalTransforms");
                        Object_142FD98B0* pLocal15 = *pLocal11;
                        void* pLocal16;
                        unsigned char nLocal17;
                        sub_00000001412A8020(&pLocal16, (void*)"ColorVariantIndex", sub_0000000140335370(&nLocal17));
                        sub_0000000142FD98B0(pLocal15, &pLocal16, nLocal12);
                        sub_00000001412C57E0(&pLocal16);
                    }
                }
            }
            sub_0000000141066C60(&tLocal4);
        }
        else
            LogWrite((char const*)"Popcorn", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0x6AA, (char const*)"Invalid unit instance pointer for unit root with state machine file '%s'", sub_0000000140396840(&pArg3->n10));
        sub_0000000140679190(&tLocal2);
    }
}
