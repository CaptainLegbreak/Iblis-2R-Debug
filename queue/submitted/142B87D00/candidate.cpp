// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141457AB0;
struct Object_142E6DFD0;
struct Object_142E6DFD0_1;
struct Object_142E6E150;
struct Object_142E6E150_1;
struct Object_142B87D00;
struct Object_142B87D00_1;
struct Object_142B87D00_2;
struct Object_142B87D00_3;
struct Object_142B87D00_4;
struct Object_142B87D00_5;
struct Object_142B87D00_6;
struct Object_142B87D00_7;
struct Object_142B87D00_8;
struct Object_142B87D00_9;
struct Object_142B87D00_10;
struct Object_142B87D00_11;
struct Object_142B87D00
{
    char _unk0x00[0x1385F0];
    unsigned char n1385F0;   // offset 1385F0h
};
struct Object_142B87D00_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142B87D00_2
{
    void* _unk0x00[2];
};
struct Object_142B87D00_3
{
    void* _unk0x00[2];
};
struct Object_142B87D00_4
{
    int n00;                            // 0x00
};
struct Object_142B87D00_5
{
    void* _unk0x00[2];
};
struct Object_142B87D00_6
{
    void* _unk0x00[3];
};
struct Object_142B87D00_7
{
    unsigned char n00;                  // 0x00
};
struct Object_142B87D00_8
{
    void* p00;                          // 0x00
};
struct Object_142B87D00_9
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_142B87D00_10
{
    int n00;                            // 0x00
};
struct Object_142B87D00_11
{
    void* p00;                          // 0x00
};

int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_0000000141024A70(void*);   // 0x0000000141024A70
void* sub_0000000141064A50(void*);   // 0x0000000141064A50
void sub_0000000141067BD0(void*);   // 0x0000000141067BD0
void* sub_0000000141240190(void*, void*, void*);   // 0x0000000141240190
void* sub_0000000141457AB0(Object_141457AB0*);   // 0x0000000141457AB0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001416FD040(void*);   // 0x00000001416FD040
void* sub_00000001417C7AD0(void*, void*);   // 0x00000001417C7AD0
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void sub_0000000142B83830(void*, void*);   // 0x0000000142B83830
void* sub_0000000142B839C0(void*);   // 0x0000000142B839C0
void sub_0000000142C28E10(void*, void*);   // 0x0000000142C28E10
void* sub_0000000142C40A60(void*, int);   // 0x0000000142C40A60
void sub_0000000142C674E0(void*, void*);   // 0x0000000142C674E0
void* sub_0000000142C7A590(void*, void*, unsigned char);   // 0x0000000142C7A590
void* sub_0000000142C7A830(void*, void*, unsigned char);   // 0x0000000142C7A830
void* sub_0000000142C7B680(void*, void*);   // 0x0000000142C7B680
void* sub_0000000142CDFEC0(void*, void*);   // 0x0000000142CDFEC0
void* sub_0000000142CE3470(void*, void*);   // 0x0000000142CE3470
void* sub_0000000142CEE4D0(void*, void*);   // 0x0000000142CEE4D0
void* sub_0000000142CFDC80(void*);   // 0x0000000142CFDC80
void sub_0000000142E6DFD0(Object_142E6DFD0*, Object_142E6DFD0_1*);   // 0x0000000142E6DFD0
void sub_0000000142E6E150(Object_142E6E150*, Object_142E6E150_1*);   // 0x0000000142E6E150

// 0x0000000142B87D00
void sub_0000000142B87D00(Object_142B87D00* pArg1)
{
    int nLocal1 = sub_000000014066A710((void*)"");
    if (!pArg1->n1385F0)
    {
        void* pLocal2 = sub_0000000142B837F0(pArg1);
        void* pLocal3 = sub_0000000142B839C0(pArg1);
        sub_0000000142E6DFD0((Object_142E6DFD0*)pLocal3, (Object_142E6DFD0_1*)sub_0000000141024A70(pLocal2));
        sub_0000000142E6E150((Object_142E6E150*)pLocal3, (Object_142E6E150_1*)sub_0000000141457AB0((Object_141457AB0*)pLocal2));
        pArg1->n1385F0 = 1;
    }
    Object_142B87D00_1 tLocal6 = {};
    void* pLocal4 = sub_00000001416F7360(EntitySystem::GetInstance());
    unsigned char nLocal5 = tLocal6.n00;
    void* pLocal7;
    sub_0000000142C7A590(pLocal4, &pLocal7, nLocal5);
#line 4275 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
    D2_ASSERT_TEXT(sub_0000000142CFDC80(&pLocal7) <= (void*)1, "viewActive.size() <= 1");
    Object_142B87D00_2 tLocal9;
    void* pLocal8 = sub_0000000142CE3470(&pLocal7, &tLocal9);
    Object_142B87D00_3 tLocal11;
    void* pLocal10 = sub_0000000142CEE4D0(&pLocal7, &tLocal11);
    if (sub_00000001406E5890(pLocal8, pLocal10))
    {
        Object_142B87D00_5 tLocal12;
        nLocal1 = ((Object_142B87D00_4*)sub_00000001406E6980(sub_0000000142CE3470(&pLocal7, &tLocal12)))->n00;
    }
    Object_142B87D00_6 tLocal13;
    sub_0000000141064A50(&tLocal13);
    Object_142B87D00_7 tLocal16 = {};
    void* pLocal14 = sub_00000001416F7360(EntitySystem::GetInstance());
    unsigned char nLocal15 = tLocal16.n00;
    void* pLocal18;
    void* pLocal17 = sub_0000000142C7A830(pLocal14, &pLocal18, nLocal15);
    void* pLocal20;
    void* pLocal19 = ((Object_142B87D00_8*)sub_0000000142C7B680(&pLocal20, &tLocal13))->p00;
    sub_0000000142C28E10(pLocal17, pLocal19);
    if (sub_00000001416FD040(&tLocal13) > (void*)0)
    {
        void* pLocal21 = sub_000000014068AEE0(&tLocal13);
        void* pLocal22 = sub_0000000140689B60(&tLocal13);
        sub_0000000142C674E0(pLocal22, pLocal21);
        void* pLocal23 = sub_000000014068AEE0(&tLocal13);
        void* pLocal24 = sub_0000000140689B60(&tLocal13);
        void* pLocal25 = sub_0000000141240190(pLocal24, pLocal23, &nLocal1);
        Object_142B87D00_9* pLocal26 = (Object_142B87D00_9*)sub_00000001417C7AD0(sub_0000000140689B60(&tLocal13), pLocal25);
        pLocal26 = (Object_142B87D00_9*)(((volatile unsigned long long)(unsigned long long)(&pLocal26->n01)) % (unsigned long long)sub_00000001416FD040(&tLocal13));
        int nLocal28 = ((Object_142B87D00_10*)sub_0000000142CDFEC0(&tLocal13, pLocal26))->n00;
        void* pLocal29 = sub_00000001416F7360(EntitySystem::GetInstance());
        sub_0000000142B83830(pArg1, ((Object_142B87D00_11*)sub_0000000142C40A60(pLocal29, nLocal28))->p00);
    }
    sub_0000000141067BD0(&tLocal13);
}
