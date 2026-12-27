// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14033A3B0;
struct Object_142DA05C0;
struct Object_142DA0850;
struct Object_14315BC00;
struct Object_14315C240;
struct Object_14315A8C0;
struct Object_14315A8C0_1;
struct Object_14315A8C0_2;
struct Object_14315A8C0_3;
struct Object_14315A8C0_4;
struct Object_14315A8C0_5;
struct Object_14315A8C0_6;
struct Object_14315A8C0_7;
struct Object_14315A8C0_8;
struct Object_14315A8C0_9;
struct Object_14315A8C0_10;
struct Object_14315A8C0_11;
struct Object_14315A8C0_12;
struct Object_14315A8C0_13;
struct Object_14315A8C0_14;
struct Object_14315A8C0_15;
struct Object_14315A8C0_16;
struct Object_14315A8C0_15;
struct Object_14315A8C0
{
    void* _unk0x00[2];
};
struct Object_14315A8C0_1
{
    char _unk0x00[0xB0];
    void* pB0;                          // 0xB0
};
struct Object_14315A8C0_2
{
    int n00;                            // 0x00
};
struct Object_14315A8C0_3
{
    int n00;                            // 0x00
};
struct Object_14315A8C0_4
{
    void* _unk0x00[2];
};
struct Object_14315A8C0_5
{
    int n00;                            // 0x00
};
struct Object_14315A8C0_6
{
    long long _unk0x00[7];
};
struct Object_14315A8C0_7
{
    void* _unk0x00[2];
};
struct Object_14315A8C0_8
{
    void* _unk0x00[2];
};
struct Object_14315A8C0_9
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_14315A8C0_10
{
    char _unk0x00[0x1E9];
    unsigned char n1E9;                 // 0x1E9
};
struct Object_14315A8C0_11
{
    long long _unk0x00[2];
};
struct Object_14315A8C0_12
{
    void* p00;                          // 0x00
};
struct Object_14315A8C0_13
{
    char _unk0x00[0x1E9];
    unsigned char n1E9;                 // 0x1E9
};
struct Object_14315A8C0_14
{
    int n00;                            // 0x00
};
struct Object_14315A8C0_15
{
    void* _unk0x00[2];
};
struct Object_14315A8C0_16
{
    long long _unk0x00[2];
};

struct D2Array_14315B7A0
{
    int& operator[](unsigned long long);   // 0x000000014315B7A0
    void* _unk0x00[1];
};
extern char g_0000000147EC63B8[];   // 0x0000000147EC63B8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_0000000141A67640(void*, int);   // 0x0000000141A67640
int sub_0000000141A67880(void*);   // 0x0000000141A67880
void* sub_0000000141B04620(void*);   // 0x0000000141B04620
void sub_0000000141C8EE30(void*);   // 0x0000000141C8EE30
void* sub_0000000141C8F100(void*, int);   // 0x0000000141C8F100
void* sub_0000000141C8F350(void*);   // 0x0000000141C8F350
int sub_0000000141C90590(void*);   // 0x0000000141C90590
void* sub_0000000141C90D70(void*, void*);   // 0x0000000141C90D70
void* sub_0000000141CCF7D0(void*, int, int, int, int);   // 0x0000000141CCF7D0
void* sub_0000000141D83660(void*, void*, int);   // 0x0000000141D83660
void* sub_000000014214AF60(void*);   // 0x000000014214AF60
void sub_0000000142309810(void*);   // 0x0000000142309810
bool sub_000000014230A9C0(void*);   // 0x000000014230A9C0
void* sub_00000001423B52A0(void*);   // 0x00000001423B52A0
void* sub_000000014246D0B0(void*, int);   // 0x000000014246D0B0
int sub_000000014246EA40(void*);   // 0x000000014246EA40
void* sub_000000014279ED60(void*);   // 0x000000014279ED60
void sub_00000001427A4C50(void*, void*, int);   // 0x00000001427A4C50
void* sub_0000000142DA05C0(Object_142DA05C0*, int);   // 0x0000000142DA05C0
void sub_0000000142DA0850(Object_142DA0850*, int);   // 0x0000000142DA0850
void sub_000000014315B6B0(void*);   // 0x000000014315B6B0
void sub_000000014315B710(void*);   // 0x000000014315B710
void* sub_000000014315B800(void*, void*);   // 0x000000014315B800
bool sub_000000014315BC00(Object_14315BC00*);   // 0x000000014315BC00
void* sub_000000014315C240(Object_14315C240*, void*);   // 0x000000014315C240
void sub_000000014315C2A0(void*, void*);   // 0x000000014315C2A0
void* sub_000000014315C490(void*);   // 0x000000014315C490
void* sub_00000001431660C0(int*);   // 0x00000001431660C0
int sub_0000000143171850(void*, void*);   // 0x0000000143171850
// iblis: differs the types here are placeholders, and the code is the same

extern char g_0000000147EC63B0[];   // 0x0000000147EC63B0

// 0x000000014315A8C0
void SimInterfaceCallback_CreateAnimatedModelInstance(void* pArg1, void* instanceCtx)
{
    Object_14315A8C0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147EC63B8, 1);
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_animated_model_instance_node.cpp"
    D2_ASSERT_TEXT(instanceCtx, "instanceCtx");
    Object_14315A8C0_1* evalCtx = (Object_14315A8C0_1*)sub_00000001423B52A0(instanceCtx);
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_animated_model_instance_node.cpp"
    D2_ASSERT_TEXT(evalCtx, "evalCtx");
    void* pLocal3 = evalCtx->pB0;
    void* pLocal4 = evalCtx->pB0;
    int nLocal6;
    int nLocal5 = ((Object_14315A8C0_2*)sub_00000001431660C0(&nLocal6))->n00;
    int nLocal8;
    int nLocal7 = ((Object_14315A8C0_3*)sub_0000000141D83660(pLocal4, &nLocal8, nLocal5))->n00;
    Object_14315A8C0_4 tLocal9;
    sub_00000001427A4C50(pLocal3, &tLocal9, nLocal7);
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_animated_model_instance_node.cpp"
    D2_ASSERT_TEXT(!sub_000000014230A9C0(&tLocal9) && sub_0000000141A67880(&tLocal9) == sub_000000014246EA40(pArg1), "!effectIDs.Empty() && effectIDs.Count() == dstStream.Count()");
    void* medium = sub_000000014279ED60(instanceCtx);
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_animated_model_instance_node.cpp"
    D2_ASSERT_TEXT(medium, "medium");
    void* descriptor = sub_0000000141B04620(medium);
#line 34 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_animated_model_instance_node.cpp"
    D2_ASSERT_TEXT(descriptor, "descriptor");
    int nLocal12 = 0;
    for (; (unsigned int)nLocal12 < (unsigned int)sub_000000014246EA40(pArg1); ++nLocal12)
    {
        int nLocal13 = ((Object_14315A8C0_5*)sub_0000000141A67640(&tLocal9, nLocal12))->n00;
        void* pLocal14 = sub_00000001413AF190();
        void* pLocal15 = sub_0000000142DA05C0((Object_142DA05C0*)pLocal14, nLocal13);
        void* pLocal16 = sub_00000001413AF190();
        sub_0000000142DA0850((Object_142DA0850*)pLocal16, nLocal13);
        Object_14315A8C0_6 tLocal17;
        sub_000000014315B6B0(&tLocal17);
        unsigned int nLocal18 = 0;
        Object_14315A8C0_7 tLocal20;
        bool nLocal19;
        for (; (nLocal19 = nLocal18 < (unsigned int)sub_0000000141C90590(sub_0000000141C90D70(descriptor, &tLocal20)), sub_0000000141C8EE30(&tLocal20), nLocal19); ++nLocal18)
        {
            Object_14315A8C0_8 tLocal22;
            void* pLocal21 = sub_0000000141C90D70(descriptor, &tLocal22);
            Object_14315A8C0_10* batchKey = (Object_14315A8C0_10*)sub_000000014214AF60(&((Object_14315A8C0_9*)sub_0000000141C8F350(sub_0000000141C8F100(pLocal21, nLocal18)))->n18);
            sub_0000000141C8EE30(&tLocal22);
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_animated_model_instance_node.cpp"
            D2_ASSERT_TEXT(batchKey, "batchKey");
            if (batchKey->n1E9 || sub_000000014315BC00((Object_14315BC00*)batchKey))
            {
                sub_000000014315C2A0(&tLocal17, &batchKey);
            }
        }
        Object_14315A8C0_11 tLocal24;
        sub_000000014315C240((Object_14315C240*)(&tLocal24), g_0000000147EC63B0);
        unsigned long long nLocal25 = 0;
        for (; (void*)nLocal25 < sub_000000014315C490(&tLocal17); ++nLocal25)
        {
            Object_14315A8C0_13* pLocal26 = (Object_14315A8C0_13*)((Object_14315A8C0_12*)sub_000000014315B800(&tLocal17, (void*)nLocal25))->p00;
            void* pLocal27 = pLocal26->n1E9 ? pLocal15 : 0;
            int nLocal28 = sub_0000000143171850(pLocal26, pLocal27);
            ((Object_14315A8C0_14*)&((D2Array_14315B7A0*)(&tLocal24))->operator[](nLocal25))->n00 = nLocal28;
        }
        int nLocal29 = ((Object_14315A8C0_14*)&((D2Array_14315B7A0*)(&tLocal24))->operator[](3))->n00;
        int nLocal30 = ((Object_14315A8C0_14*)&((D2Array_14315B7A0*)(&tLocal24))->operator[](2))->n00;
        int nLocal31 = ((Object_14315A8C0_14*)&((D2Array_14315B7A0*)(&tLocal24))->operator[](1))->n00;
        int nLocal32 = ((Object_14315A8C0_14*)&((D2Array_14315B7A0*)(&tLocal24))->operator[](0))->n00;
        Object_14315A8C0_16 tLocal33;
        Object_14315A8C0_15 tLocal34;
        tLocal34 = *(Object_14315A8C0_15*)sub_0000000141CCF7D0(&tLocal33, nLocal32, nLocal31, nLocal30, nLocal29);
        *(Object_14315A8C0_15*)sub_000000014246D0B0(pArg1, nLocal12) = tLocal34;
        sub_000000014315B710(&tLocal17);
    }
    sub_0000000142309810(&tLocal9);
    sub_000000014033AAB0(&tLocal1);
}
