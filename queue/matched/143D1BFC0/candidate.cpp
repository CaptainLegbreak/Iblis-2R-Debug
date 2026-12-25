// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001404882F0(D2AssertSite*, const char*, ...);   // 0x00000001404882F0
// iblis: differs the object is seen here through a placeholder type of this unit
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404882F0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140D0C170;
struct Object_143C7D4F0;
struct Object_143D19EF0_1;
struct Object_143D251C0;
struct Object_143D251C0_3;
struct Object_143D29370;
struct Object_143D426B0;
struct Object_143D42710;
struct Object_143D42730;
struct Object_143D49A70;
struct Object_143D1BFC0;
struct Object_143D1BFC0_1;
struct Object_143D1BFC0_2;
struct Object_143D1BFC0_3;
struct Object_143D1BFC0_4;
struct Object_143D1BFC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1E187];
    unsigned char n1E188;               // 0x1E188
    char _unk0x1E189[0xB598F];
    unsigned char nD3B18;               // 0xD3B18
};
struct Object_143D1BFC0_1
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x1];
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    char _unk0x17[0x59];
    unsigned char n70;                  // 0x70
};
struct Object_143D1BFC0_2
{
    void* p00;                          // 0x00
};
struct Object_143D1BFC0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x77];
    unsigned char n88;                  // 0x88
};
struct Object_143D1BFC0_4
{
    long long _unk0x00[7];
};

void* Erase(void*, void*);   // 0x00000001403BFE60
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
float sub_000000014060BF10(void*);   // 0x000000014060BF10
void* sub_0000000140D0C170(Object_140D0C170*);   // 0x0000000140D0C170
bool sub_0000000143C7D4F0(Object_143C7D4F0*);   // 0x0000000143C7D4F0
void* sub_0000000143C7D510(void*);   // 0x0000000143C7D510
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000143C89320(void*);   // 0x0000000143C89320
void* sub_0000000143D19EF0(Object_143D19EF0_1*, void*);   // 0x0000000143D19EF0
bool sub_0000000143D254E0(Object_143D251C0_3*, void*, void*, unsigned char, Object_143D251C0*);   // 0x0000000143D254E0
void sub_0000000143D29370(Object_143D29370*, void*, void*, void*, void*, Object_143D49A70*);   // 0x0000000143D29370
void sub_0000000143D29680(void*, void*);   // 0x0000000143D29680
void* sub_0000000143D42290(void*, void*);   // 0x0000000143D42290
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
bool sub_0000000143D426B0(Object_143D426B0*);   // 0x0000000143D426B0
bool sub_0000000143D42710(Object_143D42710*);   // 0x0000000143D42710
bool sub_0000000143D42730(Object_143D42730*);   // 0x0000000143D42730
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143D42B60(void*);   // 0x0000000143D42B60
bool sub_0000000143D48510(Object_143D49A70*, void*);   // 0x0000000143D48510

// 0x0000000143D1BFC0
int sub_0000000143D1BFC0(Object_143D1BFC0* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    int nLocal1 = 0;
    sub_0000000143D48510((Object_143D49A70*)pArg4, &pArg1->n00);
    void* pLocal3;
    void* pLocal2;
    if (sub_0000000143D254E0((Object_143D251C0_3*)pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), &pLocal2, 0, (Object_143D251C0*)pArg4) && (pLocal3 = &pArg1->n1E188, sub_0000000143D426B0((Object_143D426B0*)sub_0000000143D42310(pLocal3, pLocal2))))
    {
        void* pLocal4 = &pArg1->n1E188;
        sub_0000000143D29680(pArg1, sub_0000000143D42310(pLocal4, pLocal2));
        void* pLocal5 = &pArg1->n1E188;
        if (sub_00000001404B6780(&((Object_143D1BFC0_1*)sub_0000000143D42830(sub_0000000143D42310(pLocal5, pLocal2)))->n70))
        {
            void* pLocal6 = &pArg1->nD3B18;
            void* pLocal7 = &pArg1->n1E188;
            void* pLocal8 = sub_0000000143D42290(pLocal6, ((Object_143D1BFC0_2*)sub_00000001404B67A0(&((Object_143D1BFC0_1*)sub_0000000143D42830(sub_0000000143D42310(pLocal7, pLocal2)))->n70))->p00);
#line 362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp"
            D2_ASSERT_TEXT_MESSAGE(sub_0000000143C7D4F0((Object_143C7D4F0*)pLocal8), "characterInfo", "By having set characterInfoSlot we should have a slot in m_characterInfo");
            if (sub_0000000143D42730((Object_143D42730*)(&((Object_143D1BFC0_3*)sub_0000000143C7D510(pLocal8))->n10)) && sub_0000000143D42710((Object_143D42710*)(&((Object_143D1BFC0_3*)sub_0000000143C7D510(pLocal8))->n88)))
            {
                void* pLocal9 = sub_0000000143D42B60(&((Object_143D1BFC0_3*)sub_0000000143C7D510(pLocal8))->n88);
                void* pLocal10 = sub_0000000143C7D510(pLocal8);
                Object_143D1BFC0_4 tLocal12;
                void* pLocal11 = sub_0000000143D19EF0((Object_143D19EF0_1*)pLocal10, &tLocal12);
                void* pLocal13 = sub_0000000140D0C170((Object_140D0C170*)(&((Object_143D1BFC0_3*)sub_0000000143C7D510(pLocal8))->n10));
                sub_0000000143D29370((Object_143D29370*)pArg1, pLocal13, pLocal11, pLocal9, pArg3, (Object_143D49A70*)pArg4);
                sub_000000014060BF10(&tLocal12);
                nLocal1 = 2;
            }
            else
            {
                if (nArg5 && sub_0000000143D42710((Object_143D42710*)(&((Object_143D1BFC0_3*)sub_0000000143C7D510(pLocal8))->n88)))
                {
                    Erase(pArg3, sub_0000000143D42B60(&((Object_143D1BFC0_3*)sub_0000000143C7D510(pLocal8))->n88));
                    nLocal1 = 2;
                }
                else
                {
                    void* pLocal14 = &pArg1->n1E188;
                    void* pLocal15;
                    if (((Object_143D1BFC0_1*)sub_0000000143D42830(sub_0000000143D42310(pLocal14, pLocal2)))->n15 && (pLocal15 = &pArg1->n1E188, ((Object_143D1BFC0_1*)sub_0000000143D42830(sub_0000000143D42310(pLocal15, pLocal2)))->n16))
                    {
                        nLocal1 = 3;
                    }
                    else
                    {
                        nLocal1 = 1;
                    }
                }
            }
        }
        else
        {
            void* pLocal16 = &pArg1->n1E188;
            if (((Object_143D1BFC0_1*)sub_0000000143D42830(sub_0000000143D42310(pLocal16, pLocal2)))->n10 > 0)
            {
                nLocal1 = 1;
            }
        }
    }
    return nLocal1;
}
