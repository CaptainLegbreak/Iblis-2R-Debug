// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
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
struct Object_14033A3B0;
struct Object_142E77BF0_10;
struct Object_142E77BF0_4;
struct Object_142E812A0;
struct Object_1433C8FF0;
struct Object_1430A6FC0;
struct Object_1430A6FC0_1;
struct Object_1430A6FC0_2;
struct Object_1430A6FC0_3;
struct Object_1430A6FC0_4;
struct Object_1430A6FC0_5;
struct Object_1430A6FC0_6;
struct Object_1430A6FC0_7;
struct Object_1430A6FC0_8;
struct Object_1430A6FC0_9;
struct Object_1430A6FC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1430A6FC0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1430A6FC0_2
{
    long long _unk0x00[20];
};
struct Object_1430A6FC0_3
{
    void* _unk0x00[2];
};
struct Object_1430A6FC0_4
{
    void* _unk0x00[2];
};
struct Object_1430A6FC0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1430A6FC0_6
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_1430A6FC0_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xAF];
    unsigned char nC8;                  // 0xC8
};
struct Object_1430A6FC0_8
{
    long long _unk0x00[3];
};
struct Object_1430A6FC0_9
{
    void* p00;                          // 0x00
};
struct Interface_1430A6FC0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37(void*, int, int, int, void*);
};

extern unsigned char g_0000000147C80DB3;   // 0x0000000147C80DB3
extern char g_0000000147C828A8[];   // 0x0000000147C828A8
extern char g_000000014B0276A8[];   // 0x000000014B0276A8
extern char g_000000014B027750[];   // 0x000000014B027750
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_000000014101AC30(void*, void*, unsigned char);   // 0x000000014101AC30
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
void sub_000000014102B350(void*);   // 0x000000014102B350
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* CreateDescriptorTable(Object_142E77BF0_10*, void*, void*, Object_142E77BF0_4*, void*);   // 0x0000000142E77BF0
void* sub_0000000142E812A0(Object_142E812A0*);   // 0x0000000142E812A0
void* sub_00000001430A78F0();   // 0x00000001430A78F0
void sub_00000001430A9220(void*, void*);   // 0x00000001430A9220
void sub_00000001430A9620(void*, void*, void*, void*);   // 0x00000001430A9620
void* sub_00000001430A9EB0(void*);   // 0x00000001430A9EB0
void* sub_00000001430A9FB0(void*, void*);   // 0x00000001430A9FB0
void* sub_00000001430AA2B0(void*);   // 0x00000001430AA2B0
// iblis: differs the result is used here
void* sub_00000001430AA6A0(void*, void*);   // 0x00000001430AA6A0
bool sub_00000001430AA6F0(void*);   // 0x00000001430AA6F0
void* sub_00000001430AA750(void*);   // 0x00000001430AA750
void* sub_00000001430AC160(void*, void*, void*);   // 0x00000001430AC160
void* sub_00000001430AC270(void*);   // 0x00000001430AC270
void* sub_00000001430AC290(void*);   // 0x00000001430AC290
void* sub_00000001430AC3A0(void*);   // 0x00000001430AC3A0
void* sub_00000001430AC510(void*);   // 0x00000001430AC510
void* sub_00000001430AC540(void*);   // 0x00000001430AC540
void* sub_00000001430AC6F0(void*, void*);   // 0x00000001430AC6F0
void sub_00000001430AD6A0(void*, void*);   // 0x00000001430AD6A0
void* sub_00000001430ADCF0(void*);   // 0x00000001430ADCF0
void* sub_00000001433C8FF0(Object_1433C8FF0*, void*);   // 0x00000001433C8FF0

// 0x00000001430A6FC0
void* sub_00000001430A6FC0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_00000001433C8FF0((Object_1433C8FF0*)pArg4, (void*)0xCBF29CE484222325ULL);
    void* pLocal2 = pArg5;
    Object_1430A6FC0* pLocal3 = (Object_1430A6FC0*)sub_00000001430AC290(pLocal2);
    void* pLocal4 = sub_00000001430AC510(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_1430A6FC0*)(&pLocal3->n08))
    {
        void* pLocal5 = pLocal3;
        if (sub_00000001430AA6F0(pLocal5))
        {
            void* pLocal6 = pLocal1;
            void* pLocal7 = &((Object_1430A6FC0_1*)sub_00000001430AA750(pLocal5))->n08;
            pLocal1 = sub_00000001430AC160(pLocal7, (void*)8, pLocal6);
        }
    }
    Object_1430A6FC0_2 tLocal8;
    sub_00000001430A9EB0(&tLocal8);
    Object_1430A6FC0_3 tLocal9;
    sub_000000014101AC30(&tLocal9, g_000000014B0276A8, g_0000000147C80DB3);
    Object_1430A6FC0_4 tLocal10;
    ZoneScoped((Object_14033A3B0*)(&tLocal10), g_0000000147C828A8, 1);
    sub_000000014102B350(&tLocal9);
    sub_000000014033AAB0(&tLocal10);
    if (sub_00000001430AC6F0(g_000000014B027750, &pLocal1) == sub_00000001430AC540(g_000000014B027750))
    {
        void* pLocal11 = 0;
        void* pLocal12;
        CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal12), pArg2, pArg3, (Object_142E77BF0_4*)pArg4, &pLocal11);
        if (!pLocal11)
        {
#line 217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\descriptor_table.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "Failed to create a descriptor table. Check the logs for evidence. The application cannot recover.");
            sub_00000001430A9FB0(pArg1, 0);
            sub_000000014101E2A0(&tLocal9);
            sub_00000001430AA2B0(&tLocal8);
            return pArg1;
        }
        void* pLocal13 = pArg5;
        Object_1430A6FC0_5* pLocal14 = (Object_1430A6FC0_5*)sub_00000001430AC290(pLocal13);
        void* pLocal15 = sub_00000001430AC510(pLocal13);
        for (; pLocal14 != pLocal15; pLocal14 = (Object_1430A6FC0_5*)(&pLocal14->n08))
        {
            void* pLocal16 = pLocal14;
            if (sub_00000001430AA6F0(pLocal16))
            {
                sub_00000001430AD6A0(&tLocal8, sub_00000001430AA750(pLocal16));
            }
            else
            {
                sub_00000001430AD6A0(&tLocal8, sub_00000001430AA750(&((Object_1430A6FC0_6*)sub_0000000142E812A0((Object_142E812A0*)sub_0000000142B78350()))->n90));
            }
        }
        ((Interface_1430A6FC0*)pArg3)->vf37(pLocal11, 0, 0, sub_00000001403D26B0(sub_00000001430ADCF0(&tLocal8)), sub_00000001430AC3A0(&tLocal8));
        Object_1430A6FC0_7* pLocal17 = (Object_1430A6FC0_7*)sub_00000001430A78F0();
        sub_00000001430A9220(&pLocal17->n00, &pLocal11);
        *(Object_1430A6FC0_8*)(&pLocal17->n18) = *(Object_1430A6FC0_8*)pArg4;
        pLocal17->p08 = pLocal1;
        pLocal17->p10 = pArg2;
        void* pLocal18 = &pLocal17->nC8;
        void* pLocal19 = sub_00000001430AC510(pArg5);
        void* pLocal20 = sub_00000001430AC290(pArg5);
        void* pLocal21 = sub_00000001430AC270(&pLocal17->nC8);
        sub_00000001430A9620(pLocal18, pLocal21, pLocal20, pLocal19);
        ((Object_1430A6FC0_9*)sub_00000001430AA6A0(g_000000014B027750, &pLocal1))->p00 = pLocal17;
    }
    sub_00000001430A9FB0(pArg1, ((Object_1430A6FC0_9*)sub_00000001430AA6A0(g_000000014B027750, &pLocal1))->p00);
    sub_000000014101E2A0(&tLocal9);
    sub_00000001430AA2B0(&tLocal8);
    return pArg1;
    return sub_00000001430AA2B0(&tLocal8);
}
