// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143539490;
struct Object_14353CB70;
struct Object_14353CB70_1;
struct Object_14353CD00;
struct Object_143540900;
struct Object_143540C80;
struct Object_143548D20_1;
struct Object_14353A190;
struct Object_14353A190_1;
struct Object_14353A190_2;
struct Object_14353A190_3;
struct Object_14353A190_4;
struct Object_14353A190_5;
struct Object_14353A190_6;
struct Object_14353A190_7;
struct Object_14353A190_8;
struct Object_14353A190_9;
struct Object_14353A190_10;
struct Object_14353A190
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
};
struct Object_14353A190_1
{
    Object_14353A190_2* p00;            // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_14353A190_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_14353A190_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14353A190_4
{
    void* _unk0x00[4];
};
struct Object_14353A190_5
{
    unsigned char n00;                  // 0x00
};
struct Object_14353A190_6
{
    void* _unk0x00[4];
};
struct Object_14353A190_7
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_14353A190_8
{
    void* p00;                          // 0x00
};
struct Object_14353A190_9
{
    unsigned char n00;                  // 0x00
};
struct Object_14353A190_10
{
    long long _unk0x00[4];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000143531190
    void* _unk0x00[1];
};
void* sub_0000000140F7E730(void*);   // 0x0000000140F7E730
bool sub_000000014353C0C0(void*, void*);   // 0x000000014353C0C0
void* sub_000000014353CB70(Object_14353CB70*, Object_14353CB70_1*, Object_143539490*, void*);   // 0x000000014353CB70
void* sub_000000014353CD00(Object_14353CD00*, void*, void*, void*, void*);   // 0x000000014353CD00
void* sub_0000000143540900(Object_143540900*, Object_143540900*, void*);   // 0x0000000143540900
void* sub_0000000143540C80(Object_143540C80*, Object_143540C80*, void**, bool(*)(void*,void*));   // 0x0000000143540C80
void* sub_0000000143541FE0(void*, long long, void*);   // 0x0000000143541FE0
void* sub_00000001435428C0(void*, void*);   // 0x00000001435428C0
bool sub_0000000143542980(void*, void*);   // 0x0000000143542980
void* sub_0000000143546200(void*, int, void*);   // 0x0000000143546200
namespace bcString {
void* Size(void*);   // 0x00000001435471D0
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_0000000143548B30(void*);   // 0x0000000143548B30
void* sub_0000000143548CD0(void*);   // 0x0000000143548CD0
void* sub_0000000143548D20(Object_143548D20_1*);   // 0x0000000143548D20
void* sub_0000000143548F90(void*);   // 0x0000000143548F90
extern "C" unsigned long long strlen(const char*);

// 0x000000014353A190
bool sub_000000014353A190(Object_14353A190* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14353A190_1 tLocal1;
    sub_000000014353CB70((Object_14353CB70*)(&pArg1->n00), (Object_14353CB70_1*)(&tLocal1), (Object_143539490*)pArg2, pArg1->p30);
    Object_14353A190_3* pLocal2 = (Object_14353A190_3*)(&tLocal1.p00->n10);
    if (tLocal1.n08)
    {
        pLocal2->p00 = pArg3;
        Object_14353A190_4 tLocal3;
        sub_000000014353CD00((Object_14353CD00*)(&pLocal2->n08), pArg1->p30, pArg4, &pArg5, sub_0000000143541FE0(&tLocal3, (long long)pArg1->p30, pArg6));
        ((Inner_141321170*)(&tLocal3))->Inner_141321170::~Inner_141321170();
    }
    else
    {
        Object_14353A190_7* pLocal4 = (Object_14353A190_7*)sub_0000000143540900((Object_143540900*)sub_0000000143548B30(&pLocal2->n08), (Object_143540900*)(&((Object_14353A190_5*)sub_0000000143548D20((Object_143548D20_1*)(&pLocal2->n08)))->n00), pArg4);
        if (pLocal4 == sub_0000000143548D20((Object_143548D20_1*)(&tLocal1.p00->n18)))
        {
            Object_14353A190_6 tLocal5;
            sub_000000014353CD00((Object_14353CD00*)(&pLocal2->n08), pArg1->p30, pArg4, &pArg5, sub_0000000143541FE0(&tLocal5, (long long)pArg1->p30, pArg6));
            ((Inner_141321170*)(&tLocal5))->Inner_141321170::~Inner_141321170();
        }
        else
        {
            if (strlen((const char*)pArg6) < (unsigned int)bcString::Size(&pLocal4->n18))
            {
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp"
                D2_ASSERT_TEXT(pLocal4->p10 == pArg5, "encodedEntry->eSize == eSize");
                sub_00000001435428C0(&pLocal4->n18, ((Object_14353A190_8*)sub_0000000140F7E730(&pArg6))->p00);
            }
        }
    }
    void* pLocal6 = sub_0000000143540C80((Object_143540C80*)sub_0000000143548CD0(&pArg1->n38), (Object_143540C80*)(&((Object_14353A190_9*)sub_0000000143548F90(&pArg1->n38))->n00), &pArg6, (bool(*)(void*,void*))sub_000000014353C0C0);
    if (pLocal6 == sub_0000000143548F90(&pArg1->n38) || sub_0000000143542980(pLocal6, pArg6))
    {
        int nLocal7 = (int)((long long)((char*)pLocal6 - (char*)sub_0000000143548CD0(&pArg1->n38)) >> 5);
        Object_14353A190_10 tLocal8;
        sub_0000000143546200(&pArg1->n38, nLocal7, sub_0000000143541FE0(&tLocal8, (long long)pArg1->p30, pArg6));
        ((Inner_141321170*)(&tLocal8))->Inner_141321170::~Inner_141321170();
    }
    return true;
}
