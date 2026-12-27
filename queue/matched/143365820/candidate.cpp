// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14101D360;
struct Object_143365820;
struct Object_143365820_1;
struct Object_143365820_2;
struct Object_143365820
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    E8 n09;                             // 0x09
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x9];
    unsigned int n14;                   // 0x14
    int n18;                            // 0x18
    unsigned short n1C;                 // 0x1C
    char _unk0x1E[0x2];
    unsigned int n20;                   // 0x20
    unsigned short n24;                 // 0x24
    char _unk0x26[0x2];
    unsigned char n28;                  // 0x28
};
struct Object_143365820_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    unsigned short n1C;                 // 0x1C
    unsigned short n1E;                 // 0x1E
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};
struct Object_143365820_2
{
    char _unk0x00[0x9];
};

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001430C3A80(int);   // 0x00000001430C3A80
int sub_00000001430C3AB0(int, int);   // 0x00000001430C3AB0
int sub_00000001432B1720(int);   // 0x00000001432B1720
int sub_00000001433648F0(void*);   // 0x00000001433648F0
bool sub_0000000143380160(int);   // 0x0000000143380160
void* sub_0000000143386800(void*, int);   // 0x0000000143386800
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0

extern int g_00000001481A4E60[];   // 0x00000001481A4E60

// 0x0000000143365820
void* sub_0000000143365820(void* pArg1, Object_143365820_1* pArg2, void* pArg3, Object_143365820* pArg4, void* pArg5)
{
    switch (pArg4->n00)
    {
    case 0:
    case 1:
        pArg2->n00 = 2;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        pArg2->n00 = 3;
        break;
    case 8:
        pArg2->n00 = 4;
    }
    pArg2->p08 = 0;
    pArg2->p10 = (void*)(unsigned long long)pArg4->n14;
    pArg2->n18 = pArg4->n18;
    switch (pArg4->n00)
    {
    case 8:
        pArg2->n1C = pArg4->n1C;
        break;
    case 6:
    case 7:
        pArg2->n1C = (unsigned short)(pArg4->n20 * 6);
        break;
    default:
        pArg2->n1C = *(unsigned short*)((char*)pArg4 + 32);
    }
    pArg2->n1E = pArg4->n24;
    pArg2->n20 = sub_00000001433648F0(pArg4);
    pArg2->n24 = 1 << pArg4->n28;
    pArg2->n28 = 0;
    pArg2->n30 = 0;
    if (sub_00000001430C3A80(sub_00000001430C3AB0(pArg4->n04, 2)))
    {
        sub_0000000143386800(&pArg2->n30, 4);
    }
    if (sub_00000001430C3A80(sub_00000001430C3AB0(pArg4->n04, 4)))
    {
        if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(pArg4->n08), 32)))
        {
            if (sub_0000000143380160(sub_00000001430C3AB0(pArg4->n04, 1)))
            {
                sub_0000000143386800(&pArg2->n30, 8);
            }
            sub_0000000143386800(&pArg2->n30, 2);
        }
        else
        {
            sub_0000000143386800(&pArg2->n30, 1);
        }
    }
    if (false)
    {
        sub_0000000140BBFFF0(&pArg5);
    }
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_conversion.win32.h"
    D2_ASSERT_TEXT(pArg4->n09 == E8(), "desc.layout.type == pmTextureLayoutType::Common");
    *(Object_143365820_2*)pArg3 = *(Object_143365820_2*)(&pArg4->n09);
    pArg2->n2C = g_00000001481A4E60[pArg4->n0A];
    sub_000000014101D360((Object_14101D360*)pArg1, 0);
    return pArg1;
}
