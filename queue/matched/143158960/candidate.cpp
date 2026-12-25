// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403A5B70(D2AssertSite*, const char*, ...);   // 0x00000001403A5B70
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403A5B70(&site, message); }() && (__debugbreak(), 0))))

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143158960;
struct Object_143158960_1;
struct Object_143158960_2;
struct Object_143158960_3;
struct Object_143158960_4;
struct sub_000000014033A950_Object;
struct Object_143158960_4
{
    void* _unk0x00[2];
};
struct Object_143158960_3
{
    void* _unk0x00[14];
};
struct Object_143158960_2
{
    char _unk0x00[0x70];
};
struct Object_143158960_1
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
};
struct Object_143158960
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1BFFF];
    unsigned char n1C010;                   // 0x1C010
    char _unk0x1C011[0x7F];
    unsigned char n1C090;                   // 0x1C090
    char _unk0x1C091[0xFFF];
    unsigned char n1D090;                   // 0x1D090
    char _unk0x1D091[0x4017];
    unsigned int n210A8;                    // 0x210A8
    int n210AC;                             // 0x210AC
    int n210B0;                             // 0x210B0
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014141BF60(void*);   // 0x000000014141BF60
void* sub_0000000142CA57C0(void*, void*);   // 0x0000000142CA57C0
void* sub_0000000142CA5A10(void*, void*);   // 0x0000000142CA5A10
void* sub_0000000142FE4CD0(void*);   // 0x0000000142FE4CD0
void* sub_0000000142FE4E40(void*);   // 0x0000000142FE4E40
void* sub_0000000143158050(void*, int, int, int, unsigned char);   // 0x0000000143158050
bool sub_00000001431592E0(void*, int);   // 0x00000001431592E0
int sub_0000000143159BD0();   // 0x0000000143159BD0
bool sub_0000000143159BE0(void*, int);   // 0x0000000143159BE0
void sub_0000000143159FF0(void*);   // 0x0000000143159FF0
void* sub_000000014315A4A0(void*, void*);   // 0x000000014315A4A0
void sub_000000014315A570(void*, void*);   // 0x000000014315A570
void* sub_000000014315A760(void*, void*, unsigned char);   // 0x000000014315A760
void* sub_000000014315A880(void*);   // 0x000000014315A880

// 0x0000000143158960
unsigned char sub_0000000143158960(Object_143158960* pArg1, unsigned int* pArg2, int* pArg3, int nArg4, unsigned char nArg5)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n08);
    *pArg2 = pArg1->n210A8;
    if (!sub_00000001431592E0(pArg1, *pArg2))
    {
#line 202 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\popcorn_light_pool.h"
        D2_ASSERT_TEXT(sub_000000014315A880(&pArg1->n1D090) > nullptr, "m_ids.size() > 0");
        Object_143158960_1* pLocal2 = (Object_143158960_1*)sub_0000000142FE4CD0(&pArg1->n1D090);
        while ((void*)pLocal2 != (void*)sub_0000000142FE4E40(&pArg1->n1D090))
        {
            Object_143158960_1* pLocal3 = pLocal2;
            if (!pLocal3->n0C)
            {
                *pArg2 = pLocal3->n04;
                void* pLocal4 = &pArg1->n1D090;
                pLocal2 = (Object_143158960_1*)sub_000000014315A4A0(pLocal4, pLocal2);
                break;
            }
            ++pLocal2;
        }
    }
    else
    {
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\popcorn_light_pool.h"
        D2_ASSERT_TEXT_MESSAGE(!sub_0000000143159BE0(pArg1, *pArg2), "!IsHandleUsed(handle)", "Handle is being used. This shouldn't happen!");
    }
    if (!sub_00000001431592E0(pArg1, *pArg2))
    {
        *pArg2 = sub_0000000143159BD0();
        *pArg3 = sub_0000000143159BD0();
        unsigned char nLocal5 = 0;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return nLocal5;
    }
    Object_143158960_2 tLocal6 = {};
    Object_143158960_3 tLocal7;
    tLocal7 = *(Object_143158960_3*)sub_000000014141BF60(&tLocal6);
    void* pLocal8 = &pArg1->n10;
    *(Object_143158960_3*)sub_0000000142CA5A10(pLocal8, (void*)(unsigned long long)*pArg2) = tLocal7;
    void* pLocal9 = &pArg1->n1C010;
    sub_000000014315A760(pLocal9, (void*)(unsigned long long)*pArg2, 1);
    void* pLocal10 = &pArg1->n1C090;
    *(int*)sub_0000000142CA57C0(pLocal10, (void*)(unsigned long long)*pArg2) = nArg4;
    int nLocal11 = pArg1->n210AC;
    ++pArg1->n210AC;
    *pArg3 = nLocal11;
    Object_143158960_4 tLocal12;
    sub_0000000143158050(&tLocal12, *pArg2, *pArg3, nArg4, nArg5);
    void* pLocal13 = &pArg1->n1D090;
    sub_000000014315A570(pLocal13, &tLocal12);
    sub_0000000143159FF0(pArg1);
    if (nArg5)
        ++pArg1->n210B0;
    unsigned char nLocal14 = 1;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return nLocal14;
}
