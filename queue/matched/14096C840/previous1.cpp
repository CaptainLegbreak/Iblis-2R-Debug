// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[2];
    char n02;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct D2DataTablesStrc;
struct Object_1409998F0_1;
struct Object_1419D8AB0;
struct Object_14096C840;
struct Object_14096C840_1;
struct Object_14096C840_2;
struct Object_14096C840_3;
struct Object_14096C840_4;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_14096C840
{
    char _unk0x00[0x1300];
    unsigned char n1300;                // 0x1300
    char _unk0x1301[0x17];
    void* p1318;                        // 0x1318
};
struct Object_14096C840_1
{
    void* _unk0x00[4];
};
struct Object_14096C840_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_14096C840_3
{
    E8 n00;                             // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x6];
    E8 n09;                             // 0x09
};
struct Object_14096C840_4
{
    char _unk0x00[0x9];
    E8 n09;                             // 0x09
};

int DataTablesGetNumItemUICategories(unsigned char);   // 0x00000001406460D0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140947CF0(void*);   // 0x0000000140947CF0
bool sub_0000000140976F60(D2AssertSite*, const char*, const void*);   // 0x0000000140976F60
// iblis: differs the variables are handed on by their address
bool sub_00000001409770C0(D2AssertSite*, const char*, const void*);   // 0x00000001409770C0
// iblis: differs the variables are handed on by their address
void* sub_0000000140979C70(void*, unsigned char, void*, void*);   // 0x0000000140979C70
void sub_000000014097E250(void*);   // 0x000000014097E250
void sub_000000014098B200(void*, void*);   // 0x000000014098B200
void* sub_000000014098B8D0(void*, void*);   // 0x000000014098B8D0
void* sub_0000000140998A60(void*);   // 0x0000000140998A60
void* sub_00000001409998F0(Object_1409998F0_1*);   // 0x00000001409998F0
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80
bool sub_00000001419D8AB0(Object_1419D8AB0*);   // 0x00000001419D8AB0
void sub_00000001419D9570(void*, void*);   // 0x00000001419D9570

// 0x000000014096C840
void sub_000000014096C840(unsigned char nArg1)
{
    Object_14096C840* pLocal1 = (Object_14096C840*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Name", 19, 5, 0, &pLocal1->p1318},
        {"isEquipment", 4, 0, 8, nullptr},
        {"ParentCategory", 23, 0, 9, &pLocal1->p1318},
        {"QualityFilter", 4, 0, 10, nullptr},
        {"NumColumns", 4, 0, 11, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1318 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 0x7CB);
    Object_14096C840_1 tLocal2;
    sub_000000014098B200(&pLocal1->n1300, sub_0000000140979C70(&tLocal2, nArg1, (void*)"ItemUICategories", aLocal3));
    sub_0000000140947CF0(&tLocal2);
    unsigned char nLocal4 = (unsigned char)sub_00000001419D8AB0((Object_1419D8AB0*)pLocal1->p1318);
    void* pLocal5 = &pLocal1->n1300;
    Object_14096C840_2* pLocal6 = (Object_14096C840_2*)sub_0000000140998A60(pLocal5);
    void* pLocal7 = sub_00000001409998F0((Object_1409998F0_1*)pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_14096C840_2*)(&pLocal6->n0C))
    {
        Object_14096C840_3* pLocal8 = (Object_14096C840_3*)pLocal6;
        if (nLocal4)
        {
            sub_00000001419D9570(pLocal1->p1318, &pLocal8->n02);
        }
        if (pLocal8->n00 == E8())
        {
            continue;
        }
        bool nLocal9 = (int)pLocal8->n09 < DataTablesGetNumItemUICategories(nArg1);
#line 2015 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
        BC_ASSERT_HAND(nLocal9, (&c0 = *(const Reported*)pLocal8), "bValidParent", "\"Invalid top level category for: \"", sub_0000000140976F60, "Invalid top level category for: ", &c0.n02);
        if (nLocal9 && pLocal8->n09 != E8())
        {
            void* pLocal10 = &pLocal1->n1300;
            Object_14096C840_4* pLocal11 = (Object_14096C840_4*)sub_000000014098B8D0(pLocal10, (void*)(unsigned long long)(unsigned int)(int)pLocal8->n09);
#line 2021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
            BC_ASSERT_HAND(pLocal11->n09 == E8(), (&c0 = *(const Reported*)pLocal8), "static_cast<ItemUICategory>(parentsParent.bTopLevelCategory) == ItemUICategory::None", "\"Multi-level category inheritance is not allowed\"", sub_00000001409770C0, "Multi-level category inheritance is not allowed", &c0.n02);
            if (false)
            {
                sub_000000014097E250(pLocal11);
            }
        }
    }
}
