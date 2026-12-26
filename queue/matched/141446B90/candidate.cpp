// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140680A10;
struct Object_140A18BF0;
struct Object_141450CF0_1;
struct Object_142E891A0_1;
struct Object_142E89340;
struct Object_142FC2D20;
struct Vector_1401766B0;
struct Object_141446B90;
struct Object_141446B90_1;
struct Object_141446B90_2;
struct Object_141446B90_3;
struct Object_141446B90_4;
struct Object_141446B90_5;
struct Object_141446B90_6;
struct Object_141446B90_7;
struct Object_141446B90_8;
struct Value_1412B22D0
{
    Value_1412B22D0(void*);   // 0x00000001412B22D0
    // iblis: differs a constructor
    ~Value_1412B22D0();   // 0x0000000141066BE0
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[8];
};
struct Value_141062DC0
{
    Value_141062DC0(void*);   // 0x0000000141062DC0
    // iblis: differs a constructor
    ~Value_141062DC0();   // 0x0000000141066BE0
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[8];
};
struct Object_141446B90
{
    void* _unk0x00[2];
};
struct Object_141446B90_1
{
    unsigned char n00;                  // 0x00
};
struct Object_141446B90_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                  // 0x84
    char _unk0x85[0x3];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x7F];
    float f108;                         // 0x108
    unsigned char n10C;                 // 0x10C
    unsigned char n10D;                 // 0x10D
};
struct Object_141446B90_3
{
    int _unk0x00[33];
};
struct Object_141446B90_4
{
    void* _unk0x00[2];
};
struct Object_141446B90_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_141446B90_6
{
    int _unk0x00[33];
};
struct Object_141446B90_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_141446B90_8
{
    char _unk0x00[0x458];
    unsigned char n458;                 // 0x458
};

struct sub_00000001413AD7B0_Value
{
    ~sub_00000001413AD7B0_Value();   // 0x00000001412C7770
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_00000001406E0F70(void*, int);   // 0x00000001406E0F70
void* sub_0000000140A18BF0(Object_140A18BF0*);   // 0x0000000140A18BF0
void* sub_000000014105E7A0(void*, int);   // 0x000000014105E7A0
void* sub_000000014105EC30(void*, int);   // 0x000000014105EC30
void* sub_0000000141062E70(void*, void*);   // 0x0000000141062E70
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
void Release_1401766B0(Vector_1401766B0*);   // 0x0000000141066C20
bool sub_000000014106B280(void*);   // 0x000000014106B280
bool sub_000000014106B340(void*);   // 0x000000014106B340
void* sub_000000014106F6C0(void*);   // 0x000000014106F6C0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_00000001412AEBD0(void*, void*);   // 0x00000001412AEBD0
int sub_0000000141383900(void*);   // 0x0000000141383900
bool sub_0000000141384290(void*);   // 0x0000000141384290
void* sub_0000000141384520(void*);   // 0x0000000141384520
void* sub_0000000141384540(void*);   // 0x0000000141384540
void* sub_0000000141384790(void*);   // 0x0000000141384790
void* sub_00000001413ADBD0(void*);   // 0x00000001413ADBD0
void* sub_0000000141447660(Object_141450CF0_1*, void*);   // 0x0000000141447660
void* sub_000000014144AE60(void*, void*);   // 0x000000014144AE60
void* sub_000000014144DC90(void*, void*);   // 0x000000014144DC90
void* sub_000000014144E3F0(void*, void**);   // 0x000000014144E3F0
bool sub_000000014144E670(void*);   // 0x000000014144E670
bool sub_0000000141450AE0(void*);   // 0x0000000141450AE0
void* sub_0000000141450FA0(void*);   // 0x0000000141450FA0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142E891A0(Object_142E891A0_1*, void*, unsigned char);   // 0x0000000142E891A0
void* sub_0000000142E89340(Object_142E89340*, void*);   // 0x0000000142E89340
void sub_0000000142EB4EF0(void*, void*, void*, void*, float, int, float, float, unsigned char);   // 0x0000000142EB4EF0
void* sub_0000000142FC26B0(void*, int);   // 0x0000000142FC26B0
void sub_0000000142FC2D20(Object_142FC2D20*, void*, void*);   // 0x0000000142FC2D20
void sub_0000000143001DE0(void*, void*, float);   // 0x0000000143001DE0
void sub_0000000143002200(void*, void*, void*, void*, float);   // 0x0000000143002200
void sub_0000000143002300(void*, void*, float, float);   // 0x0000000143002300
void sub_00000001430023A0(void*, void*, unsigned char);   // 0x00000001430023A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141446B90
void sub_0000000141446B90(Object_141446B90_8* pArg1, void* pArg2, void* pArg3, float fArg4)
{
    Object_141446B90_2* pLocal1 = (Object_141446B90_2*)sub_0000000141447660((Object_141450CF0_1*)pArg1, pArg3);
    void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_141446B90_1* pLocal3 = (Object_141446B90_1*)sub_000000014105E7A0(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
    Object_141446B90 tLocal4;
    ((Value_1412B22D0*)(&tLocal4))->Value_1412B22D0::Value_1412B22D0((void*)&(pLocal3 ? *(const Value_1412B22D0*)(void*)&(const Value_1412B22D0&)Value_1412B22D0(&pLocal3->n00) : *(const Value_1412B22D0*)(void*)&(const Value_141062DC0&)Value_141062DC0(0)));
    if (pLocal1 && sub_000000014106B340(&tLocal4))
    {
        if (!pLocal1->n10D)
        {
            void* pLocal5 = sub_000000014105EC30(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
            void* pLocal6 = sub_00000001406E0F70(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
            void* pLocal7;
            sub_000000014144DC90(&pLocal7, 0);
            Object_141446B90_3 tLocal8;
            sub_0000000140A18BF0((Object_140A18BF0*)(&tLocal8));
            if (pLocal5 && sub_000000014106B280(sub_000000014106F6C0(pLocal5)))
            {
                Object_141446B90_4 tLocal9;
                sub_0000000141062E70(&tLocal9, 0);
                void* pLocal10 = sub_0000000141384790(sub_000000014106F6C0(pLocal5));
                void* pLocal11 = (void*)(unsigned long long)(unsigned int)sub_0000000141383900(&pLocal1->n84);
                sub_0000000142FC2D20((Object_142FC2D20*)pLocal10, pLocal11, &tLocal9);
                if (sub_0000000141384290(&tLocal9))
                {
                    void* pLocal12 = sub_0000000141384540(&tLocal9);
                    int nLocal13 = ((Object_141446B90_5*)sub_00000001413ADBD0(pLocal5))->n04;
                    void* pLocal14 = sub_0000000142FC26B0(pLocal12, nLocal13);
                    if (!sub_0000000141450AE0(pLocal14))
                    {
                        sub_000000014144E3F0(&pLocal7, (void**)sub_0000000141450FA0(pLocal14));
                        *(Object_141446B90_6*)(&tLocal8) = *(Object_141446B90_6*)(&((Object_141446B90_7*)sub_0000000141450FA0(pLocal14))->n08);
                    }
                }
                else
                {
                    LogWrite("EquipmentAdditiveAnimation", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp", 0x662, "Could not find animation state '%s' in state machine '%s'.", &pLocal1->n88, c_str(sub_0000000141119B50(sub_0000000141384790(sub_000000014106F6C0(pLocal5)))));
                }
                Release_1401766B0((Vector_1401766B0*)(&tLocal9));
            }
            if (pLocal6 && sub_000000014144E670(&pLocal7))
            {
                void* pLocal15 = sub_0000000141384520(&tLocal4);
                sub_0000000143001DE0(pLocal15, &pLocal1->n00, fArg4);
                void* pLocal16 = sub_0000000141384520(&tLocal4);
                void* pLocal18;
                void* pLocal17 = &pLocal18;
                void* pLocal19 = sub_00000001412AEBD0(pLocal17, &pLocal7);
                sub_0000000143002200(pLocal16, &pLocal1->n00, pLocal19, &tLocal8, 0.0f);
                void* pLocal20 = sub_0000000141384520(&tLocal4);
                unsigned char nLocal21 = pLocal1->n10C;
                sub_00000001430023A0(pLocal20, &pLocal1->n00, nLocal21);
                sub_0000000142E891A0((Object_142E891A0_1*)pLocal6, &pLocal1->n00, 1);
                void* animController = sub_0000000142E89340((Object_142E89340*)pLocal6, &pLocal1->n00);
#line 1651 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp"
                D2_ASSERT_TEXT(animController, "animController != nullptr");
                sub_0000000142EB4EF0(animController, &tLocal4, &pLocal7, &tLocal8, 0.0f, 1, 0.0f, 1.0f, 0);
                pLocal1->f108 = fArg4;
                pLocal1->n10D = 1;
            }
            ((sub_00000001413AD7B0_Value*)(&pLocal7))->sub_00000001413AD7B0_Value::~sub_00000001413AD7B0_Value();
        }
        else
        {
            void* pLocal23 = sub_0000000141384520(&tLocal4);
            sub_0000000143002300(pLocal23, &pLocal1->n00, fArg4, 0.0f);
            pLocal1->f108 = fArg4;
            void* pLocal24 = sub_0000000141384520(&tLocal4);
            unsigned char nLocal25 = pLocal1->n10C;
            sub_00000001430023A0(pLocal24, &pLocal1->n00, nLocal25);
        }
        sub_000000014144AE60(&pArg1->n458, &tLocal4);
    }
    sub_0000000141066BE0(&tLocal4);
}
