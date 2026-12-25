// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403EA630(D2AssertSite*, const char*, ...);   // 0x00000001403EA630
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA630(&site, message); }() && (__debugbreak(), 0))))

struct Object_1403E7990;
struct Object_1403E7990_1;
struct Object_1403E7990_2;
struct Object_1403E7990_3;
struct Object_1403E7990_4;
struct Object_1403EE820_1;
struct Object_1403E7990_4
{
    unsigned char n00;                      // 0x00
};
struct Object_1403E7990_3
{
    void* _unk0x00[2];
};
struct Object_1403E7990_2
{
    void* _unk0x00[2];
};
struct Object_1403E7990_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403E7990
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
};

void* sub_00000001403E8980();   // 0x00000001403E8980
void* sub_00000001403EB640(void*, void*, void*);   // 0x00000001403EB640
void* sub_00000001403EB7E0(void*, void*, void*, unsigned char);   // 0x00000001403EB7E0
void* sub_00000001403EBED0(void*, void*, void*);   // 0x00000001403EBED0
void* sub_00000001403EC460(void*);   // 0x00000001403EC460
void* sub_00000001403EE5D0(void*);   // 0x00000001403EE5D0
void* sub_00000001403EE820(Object_1403EE820_1*);   // 0x00000001403EE820
void* sub_00000001403EECA0(void*, void*, void*);   // 0x00000001403EECA0

// 0x00000001403E7990
void* sub_00000001403E7990(int nArg1, void* handler)
{
#line 319 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
    D2_ASSERT(handler != nullptr);
    Object_1403E7990 tLocal1;
    sub_00000001403EC460(&tLocal1);
    tLocal1.p08 = handler;
    tLocal1.n00 = nArg1;
    Object_1403E7990_1* pLocal2 = (Object_1403E7990_1*)sub_00000001403E8980();
    Object_1403E7990_2 tLocal3;
    Object_1403E7990_3 tLocal4;
    tLocal4 = *(Object_1403E7990_3*)sub_00000001403EBED0(&tLocal3, &nArg1, &handler);
    Object_1403E7990_3 tLocal5;
    tLocal5 = tLocal4;
    void* pLocal6 = sub_00000001403EE820((Object_1403EE820_1*)(&pLocal2->n28));
    void* pLocal7 = sub_00000001403EE5D0(&pLocal2->n28);
    Object_1403E7990_3 tLocal8;
    tLocal8 = tLocal5;
    void* pLocal9 = sub_00000001403EB640(pLocal7, pLocal6, &tLocal8);
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
    D2_ASSERT_TEXT_MESSAGE(pLocal9 == sub_00000001403EE820((Object_1403EE820_1*)(&pLocal2->n28)), "i == manager.handlers.end()", "EventSystem is attempting to register a duplicate id and handler.");
    Object_1403E7990_4 tLocal10 = {};
    unsigned char nLocal11 = tLocal10.n00;
    unsigned char nLocal12 = nLocal11;
    void* pLocal13 = sub_00000001403EE820((Object_1403EE820_1*)(&pLocal2->n28));
    void* pLocal14 = sub_00000001403EE5D0(&pLocal2->n28);
    pLocal9 = sub_00000001403EB7E0(pLocal14, pLocal13, &nArg1, nLocal12);
    void* pLocal15 = &pLocal2->n28;
    return sub_00000001403EECA0(pLocal15, pLocal9, &tLocal1);
}
