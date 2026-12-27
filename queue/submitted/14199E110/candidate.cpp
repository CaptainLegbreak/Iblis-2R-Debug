// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403B2FD0(D2AssertSite*, const char*, ...);   // 0x00000001403B2FD0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1419A6640;
struct Object_1419CFB90;
struct Object_1419FAD60;
struct bcFileAttributes;
struct sub_00000001419FAD80_SaveFile;
struct Object_14199E110;
struct Object_14199E110_1;
struct Object_14199E110_2;
struct Object_14199E110
{
    long long _unk0x00[98];
};
struct Object_14199E110_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14199E110_2
{
    void* _unk0x00[4];
    void* p20;                              // 0x20
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140479AC0(void*);   // 0x0000000140479AC0
void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* sub_00000001414C0020(void*, void*);   // 0x00000001414C0020
void sub_00000001414C3940(void*);   // 0x00000001414C3940
int sub_00000001419A6640(Object_1419A6640*);   // 0x00000001419A6640
void* sub_00000001419A6660(void*);   // 0x00000001419A6660
void* sub_00000001419CF9F0();   // 0x00000001419CF9F0
bool sub_00000001419CFB90(Object_1419CFB90*);   // 0x00000001419CFB90
namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}
void* sub_00000001419FA770(void*);   // 0x00000001419FA770
void sub_00000001419FA790(void*, void*);   // 0x00000001419FA790
void sub_00000001419FAD60(Object_1419FAD60*, int);   // 0x00000001419FAD60
void sub_00000001419FAD80(sub_00000001419FAD80_SaveFile*, void*);   // 0x00000001419FAD80
void* Class_1434F20F0_0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int bcGetFileAttributes(void**, bcFileAttributes*);   // 0x0000000143790CF0
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
// iblis: differs the types here are placeholders, and the code is the same
void bcCloseFile(void**);   // 0x0000000143791430
void* bcGetFileSize(void*);   // 0x0000000143791470
int bcReadFile(void**, void*, int, int*);   // 0x00000001437917F0

// 0x000000014199E110
int sub_000000014199E110(Object_14199E110_1* pArg1, void* pArg2)
{
    SaveSystem::Get();
#line 686 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\PlatformServicesCom.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001419CFB90((Object_1419CFB90*)sub_00000001419CF9F0()), "!SaveSystem::Get().GetInstance().HasShutdown()", "Save System has already shutdown");
#line 687 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\PlatformServicesCom.cpp"
    D2_ASSERT_TEXT(sub_00000001419A6640((Object_1419A6640*)pArg2) != 1, "container->GetMountMode() != SaveSystem::Container::None");
    void* pLocal1 = c_str(sub_00000001419FA770(pArg1));
    void* pLocal2 = c_str(sub_00000001419A6660(pArg2));
    Object_14199E110 tLocal3;
    sub_0000000140940CE0(&tLocal3, pLocal2, pLocal1);
    void* pLocal4;
    sub_00000001414C0020(&pLocal4, &pArg1->n00);
    void* pLocal5;
    Class_1434F20F0_0(&pLocal5);
    int nLocal6 = sub_0000000143791140(&pLocal5, &tLocal3, 2, 0);
    if (sub_000000014033AD30(&nLocal6))
    {
        void* pLocal7 = bcGetFileSize(&pLocal5);
        Object_14199E110_2 tLocal9;
        int nLocal8 = bcGetFileAttributes(&pLocal5, (bcFileAttributes*)(&tLocal9));
        if (sub_000000014033AD30(&nLocal8))
        {
            sub_00000001419FAD80((sub_00000001419FAD80_SaveFile*)pArg1, tLocal9.p20);
        }
        sub_00000001419FA790(pArg1, pLocal7);
        int nLocal11;
        int nLocal10 = bcReadFile(&pLocal5, sub_0000000140479AC0(pArg1), *(int*)((char*)&pLocal7 + 0), &nLocal11);
        bcCloseFile(&pLocal5);
        sub_00000001419FAD60((Object_1419FAD60*)pArg1, 3);
        int nLocal12 = 0;
        sub_0000000143790650(&pLocal5);
        sub_00000001414C3940(&pLocal4);
        return nLocal12;
    }
    int nLocal13 = 6;
    sub_0000000143790650(&pLocal5);
    sub_00000001414C3940(&pLocal4);
    return nLocal13;
}
