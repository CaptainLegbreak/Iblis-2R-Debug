// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14033A3B0;
struct Object_14315BC00;
struct Object_143171AF0;
struct Object_14315AE70;
struct Object_14315AE70_1;
struct Object_14315AE70_2;
struct Object_14315AE70_3;
struct Object_14315AE70_4;
struct Object_14315AE70_5;
struct Object_14315AE70_6;
struct Object_14315AE70_7;
struct Object_14315AE70_8;
struct Object_14315AE70_9;
struct Object_14315AE70_10;
struct Object_14315AE70_11;
struct Object_14315AE70_12;
struct Object_14315AE70
{
    void* _unk0x00[2];
};
struct Object_14315AE70_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14315AE70_2
{
    long long _unk0x00[7];
};
struct Object_14315AE70_3
{
    void* _unk0x00[2];
};
struct Object_14315AE70_4
{
    void* _unk0x00[2];
};
struct Object_14315AE70_5
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_14315AE70_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14315AE70_7
{
    int n00;                            // 0x00
};
struct Object_14315AE70_8
{
    int n00;                            // 0x00
};
struct Object_14315AE70_9
{
    int n00;                            // 0x00
};
struct Object_14315AE70_10
{
    int n00;                            // 0x00
};
struct Object_14315AE70_11
{
    int n00;                            // 0x00
};
struct Object_14315AE70_12
{
    void* p00;                          // 0x00
};

struct D2Array_14315B7A0
{
    int& operator[](unsigned long long);   // 0x000000014315B7A0
    void* _unk0x00[1];
};
extern char g_0000000147EC64E0[];   // 0x0000000147EC64E0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000141B04620(void*);   // 0x0000000141B04620
void sub_0000000141C8EE30(void*);   // 0x0000000141C8EE30
void* sub_0000000141C8F100(void*, int);   // 0x0000000141C8F100
void* sub_0000000141C8F350(void*);   // 0x0000000141C8F350
int sub_0000000141C90590(void*);   // 0x0000000141C90590
void* sub_0000000141C90D70(void*, void*);   // 0x0000000141C90D70
void* sub_0000000141CF09D0(void*);   // 0x0000000141CF09D0
void* sub_0000000141CF0A10(void*);   // 0x0000000141CF0A10
void* sub_0000000141EF5A00(void*);   // 0x0000000141EF5A00
void* sub_0000000141EF5A40(void*);   // 0x0000000141EF5A40
void* sub_000000014214AF60(void*);   // 0x000000014214AF60
void* sub_0000000142219190(void*);   // 0x0000000142219190
void* sub_000000014246CFC0(void*, int);   // 0x000000014246CFC0
void* sub_000000014279ED60(void*);   // 0x000000014279ED60
int sub_0000000143159360(void*);   // 0x0000000143159360
void sub_000000014315B6B0(void*);   // 0x000000014315B6B0
void sub_000000014315B710(void*);   // 0x000000014315B710
void* sub_000000014315B750(void*, int);   // 0x000000014315B750
void* sub_000000014315B800(void*, void*);   // 0x000000014315B800
bool sub_000000014315BC00(Object_14315BC00*);   // 0x000000014315BC00
void sub_000000014315C2A0(void*, void*);   // 0x000000014315C2A0
void* sub_000000014315C490(void*);   // 0x000000014315C490
void sub_0000000143171AF0(Object_143171AF0*, int);   // 0x0000000143171AF0

// 0x000000014315AE70
void SimInterfaceCallback_DestroyAnimatedModelInstance(void* pArg1, void* pArg2, void* pArg3, void* instanceCtx)
{
    Object_14315AE70 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147EC64E0, 1);
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_animated_model_instance_node.cpp"
    D2_ASSERT_TEXT(instanceCtx, "instanceCtx");
    void* medium = sub_000000014279ED60(instanceCtx);
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_animated_model_instance_node.cpp"
    D2_ASSERT_TEXT(medium, "medium");
    void* descriptor = sub_0000000141B04620(medium);
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_animated_model_instance_node.cpp"
    D2_ASSERT_TEXT(descriptor, "descriptor");
    int nLocal4 = 0;
    for (; (unsigned int)nLocal4 < (unsigned int)sub_0000000143159360(pArg1); ++nLocal4)
    {
        unsigned char nLocal5 = ((Object_14315AE70_1*)sub_0000000142219190(sub_000000014315B750(pArg3, nLocal4)))->n00;
        if (nLocal5)
        {
            Object_14315AE70_2 tLocal6;
            sub_000000014315B6B0(&tLocal6);
            unsigned int nLocal7 = 0;
            Object_14315AE70_3 tLocal9;
            bool nLocal8;
            for (; (nLocal8 = nLocal7 < (unsigned int)sub_0000000141C90590(sub_0000000141C90D70(descriptor, &tLocal9)), sub_0000000141C8EE30(&tLocal9), nLocal8); ++nLocal7)
            {
                Object_14315AE70_4 tLocal11;
                void* pLocal10 = sub_0000000141C90D70(descriptor, &tLocal11);
                void* batchKey = sub_000000014214AF60(&((Object_14315AE70_5*)sub_0000000141C8F350(sub_0000000141C8F100(pLocal10, nLocal7)))->n18);
                sub_0000000141C8EE30(&tLocal11);
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_animated_model_instance_node.cpp"
                D2_ASSERT_TEXT(batchKey, "batchKey");
                if (sub_000000014315BC00((Object_14315BC00*)batchKey))
                {
                    sub_000000014315C2A0(&tLocal6, &batchKey);
                }
            }
            Object_14315AE70_6 tLocal13;
            tLocal13.n00 = ((Object_14315AE70_7*)sub_0000000141CF0A10(sub_000000014246CFC0(pArg2, nLocal4)))->n00;
            tLocal13.n04 = ((Object_14315AE70_8*)sub_0000000141EF5A00(sub_000000014246CFC0(pArg2, nLocal4)))->n00;
            tLocal13.n08 = ((Object_14315AE70_9*)sub_0000000141EF5A40(sub_000000014246CFC0(pArg2, nLocal4)))->n00;
            tLocal13.n0C = ((Object_14315AE70_10*)sub_0000000141CF09D0(sub_000000014246CFC0(pArg2, nLocal4)))->n00;
            unsigned long long nLocal14 = 0;
            for (; (void*)nLocal14 < sub_000000014315C490(&tLocal6); ++nLocal14)
            {
                int nLocal15 = ((Object_14315AE70_11*)&((D2Array_14315B7A0*)(&tLocal13))->operator[](nLocal14))->n00;
                if (nLocal15 != (int)0x80000000)
                {
                    void* pLocal16 = ((Object_14315AE70_12*)sub_000000014315B800(&tLocal6, (void*)nLocal14))->p00;
                    sub_0000000143171AF0((Object_143171AF0*)pLocal16, nLocal15);
                }
            }
            sub_000000014315B710(&tLocal6);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
