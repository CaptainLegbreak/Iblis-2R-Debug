// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403EA500(D2AssertSite*, const char*, ...);   // 0x00000001403EA500
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA500(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1403EB2A0;
struct Object_1403E8A00;
struct Object_1403E8A00_1;
struct Object_1403E8A00_2;
struct Object_1403E8A00
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1403E8A00_1
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_1403E8A00_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};

void sub_00000001403E7430(void*, void*);   // 0x00000001403E7430
void* sub_00000001403E8980();   // 0x00000001403E8980
void* sub_00000001403EB2A0(Object_1403EB2A0*, void*, void*, void*, void*);   // 0x00000001403EB2A0
bool sub_00000001403EB8B0();   // 0x00000001403EB8B0
void* sub_00000001403EB8C0(void*, void*);   // 0x00000001403EB8C0
void* sub_00000001403EB910(void*);   // 0x00000001403EB910
void sub_00000001403EC710(void*, void*);   // 0x00000001403EC710
void* sub_00000001403EC8D0(void*);   // 0x00000001403EC8D0

// 0x00000001403E8A00
int sub_00000001403E8A00(void* pArg1)
{
    Object_1403E8A00* pLocal1 = (Object_1403E8A00*)sub_00000001403E8980();
#line 105 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
    D2_ASSERT_TEXT_MESSAGE(pLocal1->p20, "manager.idleOpIdMask != 0", "64 simultaneous idle ops ought to be enough for anybody!");
    int nLocal2;
    sub_00000001403E7430(&nLocal2, pLocal1->p20);
    pLocal1->p20 = (void*)((long long)pLocal1->p20 & ~((long long)((void*)1) << nLocal2));
    unsigned char nLocal4 = (unsigned char)sub_00000001403EB8B0();
    void* pLocal5 = pLocal1;
    int nLocal6 = nLocal2 + 1;
    Object_1403E8A00_1 tLocal7;
    int nLocal8;
    sub_00000001403EB2A0((Object_1403EB2A0*)pLocal5, &tLocal7, (void*)"", sub_00000001403EB8C0(&nLocal8, &nLocal6), &nLocal4);
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
    D2_ASSERT_TEXT(tLocal7.n18, "emplaced.second");
    auto pLocal9 = sub_00000001403EB910(pArg1);
    sub_00000001403EC710(&((Object_1403E8A00_2*)sub_00000001403EC8D0(&tLocal7))->n08, pLocal9);
    return ((Object_1403E8A00_2*)sub_00000001403EC8D0(&tLocal7))->n00;
}
