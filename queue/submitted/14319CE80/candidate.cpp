// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_142DAD9A0_1;
struct Object_14319CE80;
struct Object_14319CE80_1;
struct Object_14319CE80_10;
struct Object_14319CE80_11;
struct Object_14319CE80_12;
struct Object_14319CE80_2;
struct Object_14319CE80_3;
struct Object_14319CE80_4;
struct Object_14319CE80_5;
struct Object_14319CE80_6;
struct Object_14319CE80_7;
struct Object_14319CE80_8;
struct Object_14319CE80_9;
struct PopcornLightPolicy;
struct Object_14319CE80_12
{
    void* _unk0x00[2];
};
struct Object_14319CE80_11
{
    void* _unk0x00[2];
};
struct Object_14319CE80_10
{
    void* _unk0x00[2];
};
struct Object_14319CE80_9
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_14319CE80_8
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14319CE80_7
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_14319CE80_6
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_14319CE80_5
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14319CE80_4
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_14319CE80_3
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_14319CE80_2
{
    void* _unk0x00[2];
};
struct Object_14319CE80_1
{
    char _unk0x00[0x10];
};
struct Object_14319CE80
{
    void* _unk0x00[2];
};
struct PopcornLightPolicy
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    Object_14319CE80_11 t50;                // 0x50
    Object_14319CE80_1 t60;                 // 0x60
    unsigned char n70;                      // 0x70
    char _unk0x71[0xD7];
    unsigned char n148;                     // 0x148
};

extern char g_0000000147FF0B08[];   // 0x0000000147FF0B08
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000141ECB130(void*, void*, int);   // 0x0000000141ECB130
void sub_0000000141ECB270(void*);   // 0x0000000141ECB270
void* sub_0000000142DAD9A0(Object_142DAD9A0_1*, void*);   // 0x0000000142DAD9A0
bool sub_0000000142DB1310(void*, void*);   // 0x0000000142DB1310
void* sub_0000000142DB3CD0(void*, void*);   // 0x0000000142DB3CD0
void* sub_0000000142DD9920(void*, void*);   // 0x0000000142DD9920
void sub_0000000142DE1820(void*);   // 0x0000000142DE1820
void sub_0000000142DE1840(void*);   // 0x0000000142DE1840
void sub_0000000142DE1FE0(void*);   // 0x0000000142DE1FE0
void sub_0000000142DE22E0(void*);   // 0x0000000142DE22E0
void* sub_000000014319F8F0(void*, void*);   // 0x000000014319F8F0
void* sub_00000001431A0A20(void*, void*);   // 0x00000001431A0A20
void sub_00000001431A0DC0(void*);   // 0x00000001431A0DC0
void* sub_00000001431A1210(void*, unsigned int);   // 0x00000001431A1210
void* sub_00000001431A12E0(void*, unsigned int);   // 0x00000001431A12E0
void* sub_00000001431A19E0(void*);   // 0x00000001431A19E0
int sub_00000001431A1B90(void*);   // 0x00000001431A1B90
bool sub_00000001431A1DF0(void*);   // 0x00000001431A1DF0
bool sub_00000001431A2180(void*, unsigned int);   // 0x00000001431A2180
void* sub_00000001431A2460(void*, void*);   // 0x00000001431A2460
void* sub_00000001431A3270(void*);   // 0x00000001431A3270
void* sub_00000001431A3B50(void*);   // 0x00000001431A3B50
void LaunchTasks(void*, void*);   // 0x0000000144671330

// 0x000000014319CE80
bool LaunchCustomTasks(PopcornLightPolicy* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14319CE80 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147FF0B08, 1);
    sub_00000001431A19E0(&pArg1->t60);
    int nLocal2 = (int)sub_00000001431A3B50(&pArg1->n148);
    void* pLocal3 = sub_00000001431A3270(&pArg1->n148);
    Object_14319CE80_2 tLocal4;
    pArg1->t60 = *(Object_14319CE80_1*)sub_0000000141ECB130(&tLocal4, pLocal3, nLocal2);
    sub_0000000141ECB270(&tLocal4);
    if (!sub_00000001431A1DF0(&pArg1->n30))
    {
        void* pLocal5;
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_light.cpp"
        if (!BC_VERIFIED((pLocal5 = &pArg1->n40, sub_00000001431A2180(pLocal5, sub_00000001431A1B90(&pArg1->n30))), "m_mappedAdditionalInputs.Resize(m_additionalInputs.Count())"))
        {
            bool bLocal6 = false;
            sub_000000014033AAB0(&tLocal1);
            sub_0000000142DE1840(pArg3);
            return bLocal6;
        }
        for (unsigned int nLocal7 = 0; nLocal7 < sub_00000001431A1B90(&pArg1->n30); ++nLocal7)
        {
            void* pLocal8;
            if (*(void**)(pLocal8 = &pArg1->n30, sub_00000001431A1210(pLocal8, nLocal7)))
            {
                void* pLocal9 = &pArg1->n30;
                int nLocal10 = ((Object_14319CE80_3*)sub_00000001431A1210(pLocal9, nLocal7))->n0C;
                void* pLocal11 = &pArg1->n40;
                *(int*)sub_00000001431A12E0(pLocal11, nLocal7) = nLocal10;
                int nLocal12 = pArg1->n28;
                void* pLocal13 = &pArg1->n40;
                ((Object_14319CE80_4*)sub_00000001431A12E0(pLocal13, nLocal7))->n10 = nLocal12;
                void* pLocal14 = &pArg1->n30;
                void* pLocal15 = *(void**)sub_00000001431A1210(pLocal14, nLocal7);
                void* pLocal16 = &pArg1->n40;
                ((Object_14319CE80_5*)sub_00000001431A12E0(pLocal16, nLocal7))->p08 = pLocal15;
                void* pLocal17 = &pArg1->n30;
                int nLocal18 = ((Object_14319CE80_6*)sub_00000001431A1210(pLocal17, nLocal7))->n08;
                void* pLocal19 = &pArg1->n40;
                ((Object_14319CE80_7*)sub_00000001431A12E0(pLocal19, nLocal7))->n14 = nLocal18;
            }
            else
            {
                void* pLocal20 = &pArg1->n40;
                ((Object_14319CE80_8*)sub_00000001431A12E0(pLocal20, nLocal7))->p08 = nullptr;
                void* pLocal21 = &pArg1->n40;
                ((Object_14319CE80_9*)sub_00000001431A12E0(pLocal21, nLocal7))->n10 = 0;
            }
        }
        void* pLocal22 = &pArg1->n40;
        Object_14319CE80_10 tLocal23;
        Object_14319CE80_11 tLocal24;
        sub_00000001431A0A20(&tLocal24, sub_00000001431A2460(pLocal22, &tLocal23));
        pArg1->t50 = tLocal24;
        sub_0000000142DE22E0(&tLocal24);
        sub_00000001431A0DC0(&tLocal23);
    }
    void* pLocal25 = &pArg1->n70;
    Object_14319CE80_12 tLocal26;
    sub_0000000142DB1310(pLocal25, sub_0000000142DB3CD0(&tLocal26, pArg3));
    sub_0000000142DE1820(&tLocal26);
    void* pLocal27 = &pArg1->n70;
    sub_000000014319F8F0(pLocal27, &pArg1->t60);
    Object_142DAD9A0_1* pLocal28 = (Object_142DAD9A0_1*)(&pArg1->n70);
    sub_0000000142DAD9A0(pLocal28, &pArg1->t50);
    void* pLocal29 = &pArg1->n70;
    void* pLocal30;
    sub_0000000142DD9920(&pLocal30, nullptr);
    LaunchTasks(pLocal29, &pLocal30);
    sub_0000000142DE1FE0(&pLocal30);
    bool bLocal31 = true;
    sub_000000014033AAB0(&tLocal1);
    sub_0000000142DE1840(pArg3);
    return bLocal31;
}
