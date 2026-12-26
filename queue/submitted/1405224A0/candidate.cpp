// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014052A420(D2AssertSite*, const char*, ...);   // 0x000000014052A420
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014052A420(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Element_140531960;
struct Object_1403FF7F0;
struct Object_1405354A0;
struct Object_1405224A0;
struct Object_1405224A0_1;
struct Object_1405224A0_2;
struct Object_1405224A0_3;
struct Object_1405224A0_4;
struct Object_1405224A0_5;
struct Object_1405224A0
{
    void* p00;                          // 0x00
};
struct Object_1405224A0_1
{
    char _unk0x00[0x1F14];
    unsigned char n1F14;                // 0x1F14
};
struct Object_1405224A0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405224A0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405224A0_4
{
    int n00 = 0x1000;                   // 0x00
    int n04 = -1;                       // 0x04
    int n08 = -1;                       // 0x08
};
struct Object_1405224A0_5
{
    int _unk0x00[3];
};

struct Array_140531960
{
    Element_140531960& operator[](unsigned long long);   // 0x0000000140531960
    void* _unk0x00[1];
};
struct sub_00000001403FF9C0_Value
{
    ~sub_00000001403FF9C0_Value();   // 0x00000001403FC450
    void* _unk0x00[1];
};
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_00000001403FF7F0(Object_1403FF7F0*, void*, void*);   // 0x00000001403FF7F0
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the records it takes are written out in this unit
}
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
bool sub_000000014052CBF0(void*, void*, void*, int);   // 0x000000014052CBF0
void* sub_0000000140531860(void**, int);   // 0x0000000140531860
void* sub_00000001405354A0(Object_1405354A0*, void*);   // 0x00000001405354A0
int sub_000000014370A5D0();   // 0x000000014370A5D0

// 0x00000001405224A0
void sub_00000001405224A0(Object_1405224A0_1* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg2, &pLocal1, (void*)"controllerSkillButtonMapping");
    void* pLocal3;
    void* pLocal2 = &pLocal3;
    void* pLocal4;
    if (sub_0000000140357070(&pLocal1, ((Object_1405224A0*)sub_00000001403541B0((void**)pLocal2, (void**)Owner_14083F040::sub_00000001403FFE80(pArg2, &pLocal4)))->p00))
    {
        void* pLocal5 = &pArg1->n1F14;
        Object_1405224A0_4 tLocal6 = {};
        sub_00000001405354A0((Object_1405354A0*)pLocal5, &tLocal6);
        void* pLocal7 = &((Object_1405224A0_2*)sub_00000001403574D0(&pLocal1))->n10;
        void* pLocal9;
        void* pLocal8 = sub_000000014044D900(pLocal7, &pLocal9);
        void* pLocal10 = sub_0000000140531860((void**)pLocal8, sub_000000014370A5D0() == 0x1000 ? 0 : 1);
        sub_0000000140444B00(&pLocal9);
        void* pLocal11;
        sub_000000014044D900(pLocal10, &pLocal11);
        void* pLocal12 = &pLocal11;
        Object_1405224A0_3* pLocal13 = (Object_1405224A0_3*)sub_0000000140450A00(pLocal12);
        void* pLocal14 = sub_0000000140450BA0(pLocal12);
        for (; pLocal13 != pLocal14; pLocal13 = (Object_1405224A0_3*)(&pLocal13->n10))
        {
            void* pLocal15 = pLocal13;
            Object_1405224A0_4 tLocal16 = {};
            int nLocal17 = -1;
            sub_000000014052CBF0(pLocal15, (void*)"controllerButton", &nLocal17, 1);
            switch (nLocal17)
            {
            case 0:
                tLocal16.n00 = 0x1000;
                break;
            case 1:
                tLocal16.n00 = 0x2000;
                break;
            case 2:
                tLocal16.n00 = 0x4000;
                break;
            case 3:
                tLocal16.n00 = 0x8000;
                break;
            case 4:
                tLocal16.n00 = 512;
                break;
            case 5:
                tLocal16.n00 = 0x800;
                break;
            default:
#line 287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
                D2_ASSERT_TEXT_MESSAGE(false, "false", "Controller keys for skill button bindings must be either A, B, X, Y, R1, or R2, please check data");
            }
            int nLocal18 = -1;
            sub_000000014052CBF0(pLocal15, (void*)"skillButton", &nLocal18, 1);
            tLocal16.n04 = nLocal18;
            int nLocal19 = -1;
            sub_000000014052CBF0(pLocal15, (void*)"altSkillButton", &nLocal19, 1);
            tLocal16.n08 = nLocal19;
            void* pLocal20 = &pArg1->n1F14;
            *(Object_1405224A0_5*)&((Array_140531960*)pLocal20)->operator[]((long long)nLocal17) = *(Object_1405224A0_5*)(&tLocal16);
        }
        sub_0000000140444B00(&pLocal11);
    }
    ((sub_00000001403FF9C0_Value*)pArg2)->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
}
