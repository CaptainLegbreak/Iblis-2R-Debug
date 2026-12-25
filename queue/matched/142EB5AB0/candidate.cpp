// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142EB5AB0;
struct Object_142EB5AB0_1;
struct Object_142EB5AB0_1
{
    void* _unk0x00[2];
    float f10;                              // 0x10
    int _unk0x14;
};
struct Object_142EB5AB0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x12C];
    unsigned char n13C;                     // 0x13C
    char _unk0x13D[0x8B];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x7];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0xB];
    float f1DC;                             // 0x1DC
    char _unk0x1E0[0x1];
    unsigned char n1E1;                     // 0x1E1
};

bool sub_00000001406E65F0(void*);   // 0x00000001406E65F0
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void* sub_00000001406E66B0(void*);   // 0x00000001406E66B0
void* sub_0000000141062A10(void*, void*);   // 0x0000000141062A10
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
float sub_00000001413AE410(void*);   // 0x00000001413AE410
bool sub_000000014144E670(void*);   // 0x000000014144E670
float sub_000000014149C0E0(void*);   // 0x000000014149C0E0
void* sub_0000000142EAE980(void*, void*);   // 0x0000000142EAE980
void* sub_0000000142EB3600(void*);   // 0x0000000142EB3600
float sub_0000000142EB5400(void*);   // 0x0000000142EB5400
float sub_0000000142EB5540(void*);   // 0x0000000142EB5540
void* sub_0000000142EB82F0(void*, void*);   // 0x0000000142EB82F0
void sub_0000000142EB9180(float*, float);   // 0x0000000142EB9180
void sub_0000000142EB9400(void*, void*);   // 0x0000000142EB9400
void* sub_0000000142EB95C0(void*);   // 0x0000000142EB95C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
float sub_00000001441EAF80(void*);   // 0x00000001441EAF80
float sub_00000001441EB200(void*);   // 0x00000001441EB200

// 0x0000000142EB5AB0
void sub_0000000142EB5AB0(Object_142EB5AB0* pArg1, void* pArg2, unsigned char* pArg3, float* pArg4)
{
    if (sub_000000014144E670(&pArg1->n1C8) && sub_00000001406E65F0(&pArg1->n1D0) && pArg1->p08)
    {
        void* pLocal1 = sub_00000001406E66B0(&pArg1->n1D0);
        void* pLocal2 = sub_0000000142EB3600(sub_0000000142EAE980(pLocal1, &pArg1->n13C));
        float fLocal3 = sub_00000001441EAF80(pArg1->p08);
        if (0.0 > (double)sub_0000000142EB5400(pArg1))
            LogWrite((char const*)"Animation", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_controller.cpp", 443, (char const*)"Playing animation events in reverse isn't supported.");
        unsigned char nLocal4 = 0;
        if (pArg1->f1DC > fLocal3)
        {
            *pArg4 = sub_0000000142EB5540(pArg1) - pArg1->f1DC + fLocal3;
            nLocal4 = 1;
        }
        else
            *pArg4 = fLocal3 - pArg1->f1DC;
#line 456 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_controller.cpp"
        D2_ASSERT_TEXT(*pArg4 >= 0.0f, "outAnimationTimeElapsed >= 0.0f");
        if (*pArg4 > 0.0f || pArg1->n1E1)
        {
            for (long long nLocal5 = 0; (unsigned long long)nLocal5 < (unsigned long long)sub_0000000142EB95C0(pLocal2); ++nLocal5)
            {
                Object_142EB5AB0_1 tLocal6;
                sub_0000000141062A10(&tLocal6, sub_0000000142EB82F0(pLocal2, (void*)nLocal5));
                float fLocal7 = sub_00000001413AE410(sub_00000001406E6670(&tLocal6));
                if (pArg1->n1E1)
                {
                    float fLocal8 = sub_00000001441EB200(pArg1->p08);
                    if (fLocal7 > fLocal8)
                    {
                        tLocal6.f10 = 1e-07f;
                        float fLocal9 = fLocal7 - 1e-07f;
                        if (fLocal8 >= fLocal9)
                        {
                            void* pLocal10 = sub_00000001406E6670(&tLocal6);
                            sub_0000000142EB9180((float*)pLocal10, fLocal9);
                            fLocal7 = fLocal9;
                        }
                    }
                }
                bool bLocal11 = false;
                if (nLocal4)
                    bLocal11 = fLocal7 > pArg1->f1DC || fLocal3 >= fLocal7;
                else
                    bLocal11 = (fLocal7 > pArg1->f1DC || pArg1->f1DC == 0.0f) && fLocal3 >= fLocal7;
                if (!bLocal11 && pArg1->n1E1)
                {
                    float fLocal12 = sub_000000014149C0E0(sub_00000001406E6670(&tLocal6));
                    bLocal11 = pArg1->f1DC >= fLocal7 && (0.0f > fLocal12 || fLocal7 + fLocal12 > fLocal3);
                }
                if (bLocal11)
                    sub_0000000142EB9400(pArg2, &tLocal6);
                sub_0000000141066AE0(&tLocal6);
            }
        }
        pArg1->f1DC = fLocal3;
        *pArg3 = pArg1->n1E1;
        pArg1->n1E1 = 0;
    }
}
