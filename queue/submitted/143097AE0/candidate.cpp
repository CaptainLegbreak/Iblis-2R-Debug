// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14309B1B0;
struct Object_14309B270;
struct Object_14309B350;
struct Object_143097AE0;
struct Object_143097AE0_1;
struct Object_143097AE0_2;
struct Object_143097AE0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                  // 0x50
};
struct Object_143097AE0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_143097AE0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
int bcAlignUp(int, int);   // 0x00000001410173A0
void sub_0000000143097970(Object_14309B350*);   // 0x0000000143097970
void* sub_0000000143099F50(void*);   // 0x0000000143099F50
int sub_000000014309B1B0(Object_14309B1B0*);   // 0x000000014309B1B0
bool sub_000000014309B270(Object_14309B270*);   // 0x000000014309B270
bool sub_000000014309B350(Object_14309B350*);   // 0x000000014309B350
int sub_000000014309B3F0(void*);   // 0x000000014309B3F0
void* sub_000000014309B880(void*);   // 0x000000014309B880
void* sub_000000014309B960(void*);   // 0x000000014309B960

// 0x0000000143097AE0
void sub_0000000143097AE0(Object_143097AE0* pArg1)
{
    if (pArg1->n18 == -1)
    {
        void* pLocal1 = &pArg1->n50;
        Object_143097AE0_1* pLocal2 = (Object_143097AE0_1*)sub_000000014309B880(pLocal1);
        void* pLocal3 = sub_000000014309B960(pLocal1);
        for (; pLocal2 != pLocal3; pLocal2 = (Object_143097AE0_1*)(&pLocal2->n10))
        {
            void* pLocal4 = pLocal2;
            sub_0000000143097AE0((Object_143097AE0*)sub_0000000143099F50(pLocal4));
        }
        int nLocal5 = 0;
        if (sub_000000014309B270((Object_14309B270*)pArg1))
        {
            pArg1->n0C = -1;
        }
        else
        {
#line 182 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
            D2_ASSERT_TEXT(pArg1->n0C != -1, "m_prefix.m_elementSize != InvalidLength");
        }
        nLocal5 = 28;
        nLocal5 += sub_00000001403D26B0(sub_000000014039A0F0(&pArg1->n20));
        nLocal5 = bcAlignUp(nLocal5, 4);
        pArg1->n10 = nLocal5;
        if (sub_000000014309B350((Object_14309B350*)pArg1))
        {
            sub_0000000143097970((Object_14309B350*)pArg1);
            nLocal5 += sub_000000014309B1B0((Object_14309B1B0*)pArg1);
        }
        nLocal5 = bcAlignUp(nLocal5, 4);
        pArg1->n14 = nLocal5;
        if (sub_000000014309B270((Object_14309B270*)pArg1))
        {
            void* pLocal6 = &pArg1->n50;
            Object_143097AE0_2* pLocal7 = (Object_143097AE0_2*)sub_000000014309B880(pLocal6);
            void* pLocal8 = sub_000000014309B960(pLocal6);
            for (; pLocal7 != pLocal8; pLocal7 = (Object_143097AE0_2*)(&pLocal7->n10))
            {
                void* pLocal9 = pLocal7;
                nLocal5 += sub_000000014309B3F0(sub_0000000143099F50(pLocal9));
            }
        }
        else
        {
            nLocal5 += (int)(long long)sub_000000014039A0F0(&pArg1->n38);
        }
        nLocal5 = bcAlignUp(nLocal5, 4);
        pArg1->n18 = nLocal5;
    }
}
