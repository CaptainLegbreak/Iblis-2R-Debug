// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140490840(D2AssertSite*, const char*, ...);   // 0x0000000140490840
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140490840(&site, message); }() && (__debugbreak(), 0))))

typedef void* (*Fn_1416EC6C0)(int);
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_1416EC6C0;
struct Object_1416EC6C0_1;
struct Object_1416EC6C0_2;
struct Object_1416EC6C0_3;
struct Object_1416EC6C0_4;
struct Object_1416EC6C0_5;
struct Object_1416EC6C0_5
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct Object_1416EC6C0_4
{
    void* _unk0x00[1];
    int n08;                                // 0x08
    int _unk0x0C;
};
struct Object_1416EC6C0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1416EC6C0_2
{
    void* _unk0x00[2];
};
struct Object_1416EC6C0_1
{
    void* _unk0x00[3];
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_1416EC6C0
{
    void* _unk0x00[3];
};
struct Object_14041E630_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern long long g_000000014ADC9350;   // 0x000000014ADC9350
extern Fn_1416EC6C0 g_000000014ADC93D8;   // 0x000000014ADC93D8
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_0000000140397EB0(void*);   // 0x0000000140397EB0
void* sub_000000014040D610(void*, int, int, int, int);   // 0x000000014040D610
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
int sub_00000001405E4370(void*, void*);   // 0x00000001405E4370
void* sub_000000014159FA00(void*);   // 0x000000014159FA00
void sub_00000001415A07D0(void*);   // 0x00000001415A07D0
void sub_00000001415F6180(void*, void*);   // 0x00000001415F6180
void* sub_00000001416D3830(void*);   // 0x00000001416D3830
void sub_00000001416D3880(void*);   // 0x00000001416D3880
void* sub_00000001416DEE70(void*, void*);   // 0x00000001416DEE70
int sub_00000001416EAE30(int);   // 0x00000001416EAE30
void sub_00000001416EB7D0(void*, void*, void*, void*);   // 0x00000001416EB7D0
bool sub_00000001416ECBC0(void*);   // 0x00000001416ECBC0
void* sub_00000001416F1720(void*, void*);   // 0x00000001416F1720
void* sub_00000001416F3640(void*);   // 0x00000001416F3640

// 0x00000001416EC6C0
void* sub_00000001416EC6C0(void* pArg1, void* pArg2, Object_14041E630_1* pArg3, void* style, int nArg5)
{
#line 1067 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinCelFont.cpp"
    D2_ASSERT_MESSAGE(style, "No provided style");
    int nLocal1 = sub_00000001416EAE30(nArg5);
    Object_1416EC6C0 tLocal2;
    sub_000000014159FA00(&tLocal2);
    Object_1416EC6C0_1 tLocal3;
    sub_00000001416D3830(&tLocal3);
    void* pLocal4;
    void* pLocal5 = sub_000000014041E630(pArg3, (Object_14041E630*)(&pLocal4));
    Object_1416EC6C0_2 tLocal6;
    Object_1416EC6C0_2* pLocal7 = &tLocal6;
    void* pLocal8 = sub_0000000140384160(pLocal7, pArg2);
    sub_00000001416EB7D0(pLocal8, style, &tLocal3, pLocal5);
    int nLocal9 = pArg3->n00;
    int nLocal10 = pArg3->n00;
    int nLocal11 = pArg3->n04;
    for (int nLocal12 = 0; (unsigned long long)(long long)nLocal12 < (unsigned long long)sub_00000001416F3640(&tLocal3); ++nLocal12)
    {
        void* pLocal13 = &((Object_1416EC6C0_3*)sub_00000001416F1720(&tLocal3, (void*)(long long)nLocal12))->n08;
        long long nLocal14 = (long long)sub_0000000140396840(pLocal13);
        long long nLocal15 = (long long)sub_0000000140397EB0(pLocal13);
        while ((unsigned long long)nLocal15 > 0)
        {
            Object_1416EC6C0_4 tLocal16;
            sub_000000014040D610(&tLocal16, nLocal10, nLocal11, 0, tLocal3.n18);
            if (sub_00000001416ECBC0((void*)nLocal14))
            {
                tLocal16.n08 = 0;
                sub_00000001415F6180(&tLocal2, &tLocal16);
                sub_00000001415F6180(&tLocal2, &tLocal16);
                nLocal14 += g_000000014ADC9350;
                nLocal15 -= g_000000014ADC9350;
            }
            else
            {
                int nLocal17 = sub_00000001405E4370(&nLocal14, &nLocal15);
                Object_1416EC6C0_5* pLocal18 = (Object_1416EC6C0_5*)g_000000014ADC93D8(nLocal17);
                tLocal16.n08 = pLocal18->n03;
                nLocal10 += pLocal18->n03;
            }
            sub_00000001415F6180(&tLocal2, &tLocal16);
        }
        nLocal10 = nLocal9;
        nLocal11 += tLocal3.n18;
    }
    sub_00000001416EAE30(nLocal1);
    sub_00000001416DEE70(pArg1, &tLocal2);
    sub_00000001416D3880(&tLocal3);
    sub_00000001415A07D0(&tLocal2);
    return pArg1;
}
