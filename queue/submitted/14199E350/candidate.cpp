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
struct sub_00000001419FAD80_SaveFile;
struct Object_14199E350;
struct Object_14199E350_1;
struct Object_14199E350_2;
struct Object_14199E350
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* _unk0x30[1];
};
struct Object_14199E350_1
{
    long long _unk0x00[98];
};
struct Object_14199E350_2
{
    unsigned char n00;                  // 0x00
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
void* sub_00000001419FA7D0(void*);   // 0x00000001419FA7D0
void sub_00000001419FAD60(Object_1419FAD60*, int);   // 0x00000001419FAD60
void sub_00000001419FAD80(sub_00000001419FAD80_SaveFile*, void*);   // 0x00000001419FAD80
void* Class_1434F20F0_0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
// iblis: differs the types here are placeholders, and the code is the same
void bcCloseFile(void**);   // 0x0000000143791430
int bcWriteFile(void*, void*, int, void*);   // 0x0000000143791970
// iblis: differs the types here are placeholders, and the code is the same
namespace blz { 
unsigned long long GetSystemTime();   // 0x0000000143794CB0
}

// 0x000000014199E350
int sub_000000014199E350(Object_14199E350_2* pArg1, void* pArg2)
{
    SaveSystem::Get();
#line 719 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\PlatformServicesCom.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001419CFB90((Object_1419CFB90*)sub_00000001419CF9F0()), "!SaveSystem::Get().GetInstance().HasShutdown()", "Save System has already shutdown");
#line 720 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\PlatformServicesCom.cpp"
    D2_ASSERT_TEXT(sub_00000001419A6640((Object_1419A6640*)pArg2) != 1, "container->GetMountMode() != SaveSystem::Container::None");
    Object_14199E350 tLocal1;
    tLocal1.p10 = c_str(sub_00000001419FA770(pArg1));
    tLocal1.p18 = c_str(sub_00000001419A6660(pArg2));
    Object_14199E350_1 tLocal2;
    sub_0000000140940CE0(&tLocal2, tLocal1.p18, tLocal1.p10);
    sub_00000001414C0020(&tLocal1, &pArg1->n00);
    void* pLocal3;
    Class_1434F20F0_0(&pLocal3);
    int nLocal4 = sub_0000000143791140(&pLocal3, &tLocal2, 4, 0);
    if (sub_000000014033AD30(&nLocal4))
    {
        int nLocal5 = 0;
        int nLocal6 = (int)(long long)sub_00000001419FA7D0(pArg1);
        tLocal1.p20 = sub_0000000140479AC0(pArg1);
        tLocal1.n08 = bcWriteFile(&pLocal3, tLocal1.p20, nLocal6, &nLocal5);
        tLocal1.p28 = (void*)blz::GetSystemTime();
        sub_00000001419FAD80((sub_00000001419FAD80_SaveFile*)pArg1, tLocal1.p28);
        bcCloseFile(&pLocal3);
        sub_00000001419FAD60((Object_1419FAD60*)pArg1, 3);
        int nLocal7 = 0;
        sub_0000000143790650(&pLocal3);
        sub_00000001414C3940(&tLocal1);
        return nLocal7;
    }
    int nLocal8 = 6;
    sub_0000000143790650(&pLocal3);
    sub_00000001414C3940(&tLocal1);
    return nLocal8;
}
