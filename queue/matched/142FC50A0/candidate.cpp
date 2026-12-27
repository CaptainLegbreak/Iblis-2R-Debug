// iblis: std:c++17
#include "D2Assert.h"
#include "Fog/NarrowCast.h"
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct AnimationAsset;
struct Element_142FCE070;
struct Object_141119F20;
struct Object_1413AD830;
struct Object_142EB4FF0;
struct Object_142EB5450;
struct Object_142EB5590;
struct Object_142EB55D0;
struct Object_142FC22B0;
struct Object_142FC2E70;
struct Object_142FCDB30;
struct Object_142FCF900;
struct Object_14402E2D0;
struct Vector_1401766B0;
struct Object_142FC50A0;
struct Object_142FC50A0_1;
struct Object_142FC50A0_2;
struct Object_142FC50A0_3;
struct Object_142FC50A0_4;
struct Object_142FC50A0_5;
struct Object_142FC50A0_6;
struct Object_142FC50A0_7;
struct Object_142FC50A0_8;
struct Object_142FC50A0_9;
struct Object_142FC50A0_10;
struct Object_142FC50A0_11;
struct Object_142FC50A0_12;
struct Value_1406E31C0
{
    Value_1406E31C0(void*);   // 0x00000001406E31C0
    // iblis: differs a constructor
    ~Value_1406E31C0();   // 0x00000001406E4A20
    // iblis: differs a destructor
    void* _unk0x00[1];
};
struct Value_142EB0CA0
{
    Value_142EB0CA0(void*);   // 0x0000000142EB0CA0
    // iblis: differs a constructor
    ~Value_142EB0CA0();   // 0x00000001406E4A20
    // iblis: differs a destructor
    void* _unk0x00[1];
};
struct Object_142FC50A0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
};
struct Object_142FC50A0_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int n04;                            // 0x04
};
struct O_tS125_0
{
    void* _unk0x00[2];
};
struct O_tS125_10
{
    unsigned char n10;
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
};
struct Object_142FC50A0_2
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
};
struct Object_142FC50A0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x87];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x87];
};
struct Object_142FC50A0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_142FC50A0_5
{
    void* p00;                          // 0x00
};
struct Object_142FC50A0_6
{
    long long _unk0x00[1];
};
struct Object_142FC50A0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142FC50A0_8
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_142FC50A0_9
{
    int n00;                            // 0x00
};
struct Object_142FC50A0_10
{
    long long _unk0x00[4];
};
struct Object_142FC50A0_11
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142FC50A0_12
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

struct Vector_142FCE070
{
    Element_142FCE070& operator[](unsigned long long);   // 0x0000000142FCE070
    void* _unk0x00[1];
};
struct sub_00000001413AD7B0_Value
{
    ~sub_00000001413AD7B0_Value();   // 0x00000001412C7770
    void* _unk0x00[1];
};
extern char g_000000014B0246D0[];   // 0x000000014B0246D0
void* sub_00000001404269A0(void*, int, int);   // 0x00000001404269A0
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001406E0F70(void*, int);   // 0x00000001406E0F70
void* sub_00000001406EAD00(void*);   // 0x00000001406EAD00
void* sub_00000001406EBB00(void*);   // 0x00000001406EBB00
int sub_0000000140FBFDA0(void*, void*);   // 0x0000000140FBFDA0
void* sub_000000014105E7A0(void*, int);   // 0x000000014105E7A0
void sub_0000000141062EB0(void*, void*);   // 0x0000000141062EB0
void Release_1401766B0(Vector_1401766B0*);   // 0x0000000141066C20
bool sub_000000014106B280(void*);   // 0x000000014106B280
bool sub_000000014106B340(void*);   // 0x000000014106B340
// iblis: differs the pointer types here are ours, and the code is the same
bool sub_0000000141119F20(Object_141119F20*);   // 0x0000000141119F20
void* sub_000000014128CB90(void*, int);   // 0x000000014128CB90
void* sub_00000001412AEBD0(void*, void*);   // 0x00000001412AEBD0
bool sub_0000000141384290(void*);   // 0x0000000141384290
void* sub_0000000141384540(void*);   // 0x0000000141384540
void* sub_0000000141384750(void*);   // 0x0000000141384750
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000141384790(void*);   // 0x0000000141384790
int sub_00000001413AD830(Object_1413AD830*);   // 0x00000001413AD830
int sub_00000001413AE3A0(void*);   // 0x00000001413AE3A0
bool sub_000000014144B020(void*, void*);   // 0x000000014144B020
bool sub_000000014144E670(void*);   // 0x000000014144E670
// iblis: differs the pointer types here are ours, and the code is the same
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001419EA9C0(void*);   // 0x00000001419EA9C0
void sub_0000000142EB4500(void*, void*);   // 0x0000000142EB4500
void sub_0000000142EB4FF0(Object_142EB4FF0*, void*, void*, void*, float, int, float, float, unsigned char, void*, void*);   // 0x0000000142EB4FF0
void sub_0000000142EB5450(Object_142EB5450*, float);   // 0x0000000142EB5450
int sub_0000000142EB5590(Object_142EB5590*);   // 0x0000000142EB5590
void sub_0000000142EB55D0(Object_142EB55D0*, int);   // 0x0000000142EB55D0
void* sub_0000000142EB95C0(void*);   // 0x0000000142EB95C0
bool sub_0000000142FC22B0(Object_142FC22B0*);   // 0x0000000142FC22B0
void* sub_0000000142FC26B0(void*, int);   // 0x0000000142FC26B0
void* sub_0000000142FC2870(void*);   // 0x0000000142FC2870
float sub_0000000142FC2E70(Object_142FC2E70*, int, int);   // 0x0000000142FC2E70
void sub_0000000142FCC280(void*, void*, void*, void*);   // 0x0000000142FCC280
void sub_0000000142FCD640(void*, void*);   // 0x0000000142FCD640
void sub_0000000142FCDB30(Object_142FCDB30*);   // 0x0000000142FCDB30
void* sub_0000000142FCDFB0(void*, void*);   // 0x0000000142FCDFB0
void* sub_0000000142FCF8A0(void*);   // 0x0000000142FCF8A0
bool sub_0000000142FCF900(Object_142FCF900*);   // 0x0000000142FCF900
int sub_0000000142FCF920(void*);   // 0x0000000142FCF920
bool sub_0000000142FCF990(void*);   // 0x0000000142FCF990
void* sub_0000000142FD2460(void*);   // 0x0000000142FD2460
void* sub_0000000142FD5590(void*);   // 0x0000000142FD5590
void* GetAnimation(AnimationAsset*, void*);   // 0x0000000142FFABC0
bool sub_000000014402E2D0(Object_14402E2D0*);   // 0x000000014402E2D0

// 0x0000000142FC50A0
bool sub_0000000142FC50A0(Object_142FC50A0* pArg1, int nArg2, void* pArg3, void* pArg4, int nArg5, float fArg6, float fArg7, unsigned char nArg8)
{
    if (!sub_000000014106B280(&pArg1->n08) || !sub_0000000141384290(pArg4))
    {
        return false;
    }
    unsigned char nLocal1 = 0;
    int nLocal2 = sub_00000001413AD830((Object_1413AD830*)pArg1);
    unsigned char tS126_0;
    int tS126_4;
    tS126_4 = sub_0000000142FCF920(sub_0000000141384540(pArg4));
    if (sub_00000001413AE3A0(sub_0000000141384540(pArg4)) != nLocal2 || (nArg8 && tS126_4 > 0))
    {
        void* pLocal4 = sub_0000000141384540(pArg4);
        void* pLocal5 = sub_0000000142FC26B0(pLocal4, nArg5);
        if (sub_0000000142FD5590(pLocal5) > (void*)0)
        {
            O_tS125_0 tS125_0;
            O_tS125_10 tS125_10;
            sub_00000001404269A0(&tS125_10.n10, 0, sub_0000000140382210((unsigned long long)((char*)sub_0000000142FD5590(pLocal5) - 1)));
            Object_142FC50A0_3 tLocal7;
            auto aT12 = sub_0000000140FBFDA0(&tS125_10.n10, g_000000014B0246D0);
            sub_0000000142FCD640(&tLocal7, &((Vector_142FCE070*)pLocal5)->operator[]((unsigned long long)(unsigned int)aT12));
            void* pLocal8;
            sub_00000001412AEBD0(&pLocal8, &tLocal7);
            if (sub_0000000141119F20((Object_141119F20*)sub_0000000141384750(&pLocal8)))
            {
                tS126_0 = 0;
                ((sub_00000001413AD7B0_Value*)(&pLocal8))->sub_00000001413AD7B0_Value::~sub_00000001413AD7B0_Value();
                sub_0000000142FCDB30((Object_142FCDB30*)(&tLocal7));
                return *(bool*)&tS126_0;
            }
            void* pLocal10;
            if (sub_000000014144E670(&pLocal8))
            {
                void* pLocal9 = sub_0000000141384750(&pLocal8);
                pLocal10 = GetAnimation((AnimationAsset*)pLocal9, &tLocal7.n08);
            }
            else
            {
                pLocal10 = 0;
            }
            void* pLocal11 = pLocal10;
            if (pLocal11 && sub_0000000142FCF990(pLocal11))
            {
                void* pLocal12 = sub_00000001416F7360(EntitySystem::GetInstance());
                Object_142FC50A0_4* pLocal13 = (Object_142FC50A0_4*)sub_000000014105E7A0(pLocal12, nArg2);
                Object_142FC50A0_7* pLocal14 = (Object_142FC50A0_7*)sub_00000001406E0F70(pLocal12, nArg2);
#line 786 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\unit_animation_state_machine.cpp"
                if (pLocal13 && pLocal14 && BC_VERIFY_VALUE(sub_000000014106B340(&pLocal13->n00), "skeletonComponent->skeletonInstance"))
                {
                    sub_0000000141062EB0(&tS125_0, &pArg1->n20);
                    int nLocal15 = sub_00000001413AE3A0(sub_0000000141384540(pArg4));
                    void* pLocal16 = sub_0000000141384790(&pArg1->n08);
                    float fLocal17 = sub_0000000142FC2E70((Object_142FC2E70*)pLocal16, nLocal2, nLocal15);
                    unsigned char nLocal18 = 0;
                    if (sub_000000014144B020(&tS125_0, 0))
                    {
                        nLocal18 = (unsigned char)sub_0000000142FCF900((Object_142FCF900*)sub_0000000141384540(&tS125_0));
                    }
                    sub_0000000142FCDFB0(&pArg1->n20, pArg4);
                    void* pLocal19;
                    *(Object_142FC50A0_6*)&pArg1->p30 = *(Object_142FC50A0_6*)&((Object_142FC50A0_5*)sub_00000001419EA9C0(&pLocal19))->p00;
                    void* pLocal20 = &pLocal14->n08;
                    sub_0000000142EB4FF0((Object_142EB4FF0*)pLocal20, &pLocal13->n00, &pLocal8, &tLocal7.n08, fArg6, tS126_4, fLocal17, fArg7, nLocal18, (void*)&(sub_0000000142FC22B0((Object_142FC22B0*)(&tLocal7)) ? *(const Value_1406E31C0*)(void*)&(const Value_1406E31C0&)Value_1406E31C0(&tLocal7.n90) : *(const Value_1406E31C0*)(void*)&(const Value_142EB0CA0&)Value_142EB0CA0(0)), &tLocal7.n98);
                    void* pLocal21 = sub_0000000141384750(&pLocal8);
                    void* pLocal22 = sub_0000000142FCF8A0(GetAnimation((AnimationAsset*)pLocal21, &tLocal7.n08));
                    void* pLocal23 = sub_00000001406806C0(sub_000000014067B010(pArg3));
                    void* pLocal24 = pLocal23;
                    Object_142FC50A0_8* pLocal25 = (Object_142FC50A0_8*)sub_0000000140689B60(pLocal24);
                    void* pLocal26 = sub_000000014068AEE0(pLocal24);
                    for (; pLocal25 != pLocal26; pLocal25 = (Object_142FC50A0_8*)(&pLocal25->n04))
                    {
                        Object_142FC50A0_9* pLocal27 = (Object_142FC50A0_9*)pLocal25;
                        Object_142FC50A0_11* pLocal28 = (Object_142FC50A0_11*)sub_000000014128CB90(pLocal12, pLocal27->n00);
                        if (pLocal28)
                        {
                            void* pLocal29 = sub_000000014402E2D0((Object_14402E2D0*)pLocal22) ? (void*)pLocal22 : (void*)pLocal28;
                            *(Object_142FC50A0_10*)(&pLocal28->n20) = *(Object_142FC50A0_10*)pLocal29;
                        }
                    }
                    void* pLocal30 = sub_0000000141384290(&tS125_0) ? sub_0000000142FC2870(sub_0000000141384540(&tS125_0)) : 0;
                    void* pLocal31 = sub_0000000141384290(&pArg1->n20) ? sub_0000000142FC2870(sub_0000000141384540(&pArg1->n20)) : 0;
                    void* pLocal32 = pLocal30 ? sub_0000000142EB95C0(pLocal30) : 0;
                    unsigned long long nLocal33 = pLocal31 ? (unsigned long long)sub_0000000142EB95C0(pLocal31) : 0;
                    void* pLocal34 = (char*)pLocal32 + nLocal33;
                    void* pLocal35 = &pArg1->n38;
                    sub_0000000142EB4500(pLocal35, (void*)((long long)sub_0000000142EB95C0(&pArg1->n38) + (long long)pLocal34));
                    if (pLocal30 && pLocal32 > (void*)0)
                    {
                        void* pLocal36 = &pArg1->n38;
                        void* pLocal37 = sub_00000001406EBB00(pLocal30);
                        void* pLocal38 = sub_00000001406EAD00(pLocal30);
                        void* pLocal39 = sub_0000000142FD2460(&pArg1->n38);
                        sub_0000000142FCC280(pLocal36, pLocal39, pLocal38, pLocal37);
                    }
                    if (pLocal31 && nLocal33 > 0)
                    {
                        void* pLocal40 = &pArg1->n38;
                        void* pLocal41 = sub_00000001406EBB00(pLocal31);
                        void* pLocal42 = sub_00000001406EAD00(pLocal31);
                        void* pLocal43 = sub_0000000142FD2460(&pArg1->n38);
                        sub_0000000142FCC280(pLocal40, pLocal43, pLocal42, pLocal41);
                    }
                    nLocal1 = 1;
                    Release_1401766B0((Vector_1401766B0*)(&tS125_0));
                }
            }
            ((sub_00000001413AD7B0_Value*)(&pLocal8))->sub_00000001413AD7B0_Value::~sub_00000001413AD7B0_Value();
            sub_0000000142FCDB30((Object_142FCDB30*)(&tLocal7));
        }
    }
    else
    {
        if (tS126_4 <= 0)
        {
            void* pLocal44 = sub_00000001416F7360(EntitySystem::GetInstance());
            Object_142FC50A0_12* pLocal45 = (Object_142FC50A0_12*)sub_00000001406E0F70(pLocal44, nArg2);
            if (pLocal45 && sub_0000000142EB5590((Object_142EB5590*)(&pLocal45->n08)) != tS126_4)
            {
                void* pLocal46 = &pLocal45->n08;
                sub_0000000142EB55D0((Object_142EB55D0*)pLocal46, tS126_4);
                void* pLocal47 = &pLocal45->n08;
                sub_0000000142EB5450((Object_142EB5450*)pLocal47, fArg6);
            }
        }
    }
    return *(bool*)&nLocal1;
}
