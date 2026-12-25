// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403C38B0_1;
struct Object_1415B01F0;
struct Object_143F74790;
struct Object_143F74790_1;
struct Object_143F74790_2;
struct Object_143F74790_3;
struct Object_143F74790_4;
struct Object_143F74790_5;
struct Object_143F74790_6;
struct Object_143F74790_7;
struct Object_143F74790_8;
struct Object_143F74790_9;
struct Object_143F74790_1
{
    long long _unk0x00[162];
};
struct Object_143F74790
{
    char _unk0x00[0x168];
    Object_143F74790_1 a168[4];
    char _unk0x15A8[0x2C];
    int n15D4;                          // 0x15D4
    int n15D8;                          // 0x15D8
    float f15DC;                        // 0x15DC
};
struct Object_143F74790_3
{
    long long _unk0x00[6];
};
struct Object_143F74790_2
{
    Object_143F74790_3 a00[4];
};
struct Object_143F74790_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27F];
    int n280;                           // 0x280
    char _unk0x284[0x4];
    unsigned char n288;                 // 0x288
    char _unk0x289[0x27F];
    int n508;                           // 0x508
};
struct Object_143F74790_5
{
    void* _unk0x00[2];
};
struct Object_143F74790_6
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_143F74790_7
{
    void* _unk0x00[3];
};
struct Object_143F74790_8
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_143F74790_9
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
void sub_0000000140411250(void*);   // 0x0000000140411250
void sub_0000000140411300(int, int);   // 0x0000000140411300
void sub_0000000140411330(float);   // 0x0000000140411330
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void* sub_0000000143F76230(void*);   // 0x0000000143F76230
void sub_0000000143F76240(void*, void*, void*);   // 0x0000000143F76240
void sub_0000000143F76440(void*);   // 0x0000000143F76440
void sub_0000000143F765D0(void*);   // 0x0000000143F765D0
void* sub_0000000143F768E0(void*);   // 0x0000000143F768E0
void* sub_0000000143F76900(void*);   // 0x0000000143F76900

// 0x0000000143F74790
void sub_0000000143F74790(Object_143F74790* pArg1)
{
    Object_143F74790_2 tLocal1;
    VectorConstructorIterator((long long)(&tLocal1), 48, 4, (void(*)(void*))sub_0000000143F76440);
    int nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2)
    {
        Object_143F74790_4* pLocal3 = (Object_143F74790_4*)(&pArg1->a168[nLocal2]);
        Object_143F74790_9* pLocal4 = (Object_143F74790_9*)(&tLocal1.a00[nLocal2]);
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AutoMapPanel.cpp"
        D2_ASSERT_TEXT(pLocal3->n280 > 0, "currIn.numPaths > 0");
        Object_143F74790_5 tLocal5;
        sub_0000000143F76240(&tLocal5, &pLocal3->n00, (void*)(long long)pLocal3->n280);
        void* pLocal6 = &tLocal5;
        Object_143F74790_6* pLocal7 = (Object_143F74790_6*)sub_0000000143F768E0(pLocal6);
        void* pLocal8 = sub_0000000143F76900(pLocal6);
        for (; pLocal7 != pLocal8; pLocal7 = (Object_143F74790_6*)(&pLocal7->n28))
        {
            void* pLocal9 = pLocal7;
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AutoMapPanel.cpp"
            D2_ASSERT_TEXT(!sub_00000001403975D0(pLocal9), "!path.empty()");
            void* pLocal10 = pLocal4;
            sub_00000001403C38B0((Object_1403C38B0_1*)pLocal10, pLocal9);
        }
        Object_143F74790_7 tLocal11;
        sub_0000000143F76240(&tLocal11, &pLocal3->n288, (void*)(long long)pLocal3->n508);
        void* pLocal12 = &tLocal11;
        Object_143F74790_8* pLocal13 = (Object_143F74790_8*)sub_0000000143F768E0(pLocal12);
        void* pLocal14 = sub_0000000143F76900(pLocal12);
        for (; pLocal13 != pLocal14; pLocal13 = (Object_143F74790_8*)(&pLocal13->n28))
        {
            void* pLocal15 = pLocal13;
#line 56 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AutoMapPanel.cpp"
            D2_ASSERT_TEXT(!sub_00000001403975D0(pLocal15), "!miniPath.empty()");
            void* pLocal16 = &pLocal4->n18;
            sub_00000001403C38B0((Object_1403C38B0_1*)pLocal16, pLocal15);
        }
    }
    sub_0000000140411250(sub_0000000143F76230(&tLocal1));
    sub_0000000140411300(pArg1->n15D4, pArg1->n15D8);
    sub_0000000140411330(pArg1->f15DC);
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
    VectorDestructorIterator((long long)(&tLocal1), 48, 4, (void(*)(void*))sub_0000000143F765D0);
}
