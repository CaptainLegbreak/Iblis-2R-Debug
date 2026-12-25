// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014119E6E0(D2AssertSite*, const char*, ...);   // 0x000000014119E6E0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014119E6E0(&site, message); }() && (__debugbreak(), 0))))

struct Object_1413AE450;
struct Object_1417B1910;
struct Object_1417B1910_1;
struct Object_1417B1910_2;
struct Object_1417B1910_3;
struct Object_1417B1910_4;
struct Object_1417B1910_5;
struct Object_1417B1910_6;
struct Object_1417B1910_7;
struct Object_1417B1910_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1417B1910_6
{
    void* _unk0x00[4];
};
struct Object_1417B1910_5
{
    void* _unk0x00[3];
};
struct Object_1417B1910_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1417B1910_3
{
    void* _unk0x00[3];
};
struct Object_1417B1910_2
{
    void* _unk0x00[3];
};
struct Object_1417B1910_1
{
    void* _unk0x00[2];
};
struct Object_1417B1910
{
    char _unk0x00[0xB4];
    unsigned char nB4;                      // 0xB4
};

extern char g_000000014ADD28D0[];   // 0x000000014ADD28D0
void* sub_0000000140396840(void*);   // 0x0000000140396840
void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a destructor, called for a part of the object
void* sub_000000014106B440(void*);   // 0x000000014106B440
void* sub_0000000141384820(void*);   // 0x0000000141384820
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
int sub_00000001413AE450(Object_1413AE450*);   // 0x00000001413AE450
bool sub_00000001413EBE90(void*);   // 0x00000001413EBE90
bool sub_00000001417B9CD0(void*, void*);   // 0x00000001417B9CD0
bool sub_00000001417B9D70(void*, void*);   // 0x00000001417B9D70
void* sub_00000001417B9F90(void*);   // 0x00000001417B9F90
void* sub_00000001417BA020(void*);   // 0x00000001417BA020
void* sub_00000001417BCE40(void*, void*);   // 0x00000001417BCE40
void* sub_00000001417BCF90(void*, void*);   // 0x00000001417BCF90
void* sub_00000001417BD320(void*, void*, void*);   // 0x00000001417BD320
void* sub_00000001417BD740(void*, void*, void*);   // 0x00000001417BD740

// 0x00000001417B1910
void* sub_00000001417B1910(Object_1417B1910* pArg1, int nArg2)
{
    void* pLocal1 = nullptr;
    int nLocal2;
    if (sub_00000001413EBE90(&pArg1->nB4))
        nLocal2 = *(int*)sub_0000000141384820(&pArg1->nB4);
    else
    {
        Object_1417B1910_1 tLocal3;
        nLocal2 = sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(sub_00000001413ADA80(pArg1, &tLocal3)));
        sub_0000000141066C60(&tLocal3);
    }
    Object_1417B1910_2 tLocal4;
    sub_00000001417BD740(g_000000014ADD28D0, &tLocal4, &nLocal2);
    Object_1417B1910_2* pLocal5 = &tLocal4;
    Object_1417B1910_3 tLocal6;
    if (sub_00000001417B9D70(pLocal5, sub_00000001417BCF90(g_000000014ADD28D0, &tLocal6)))
    {
        void* pLocal7 = &((Object_1417B1910_4*)sub_00000001417BA020(pLocal5))->n08;
        Object_1417B1910_5 tLocal8;
        sub_00000001417BD320(pLocal7, &tLocal8, &nArg2);
        Object_1417B1910_5* pLocal9 = &tLocal8;
        Object_1417B1910_6 tLocal10;
        if (sub_00000001417B9CD0(pLocal9, sub_00000001417BCE40(pLocal7, &tLocal10)))
            pLocal1 = sub_0000000140396840(&((Object_1417B1910_7*)sub_00000001417B9F90(pLocal9))->n08);
        else
            pLocal1 = (void*)"unknown";
    }
    else
    {
#line 533 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\unit.cpp"
        D2_ASSERT_MESSAGE(false, "Getting the current mode name for an unsupported unit type!");
    }
    return pLocal1;
}
