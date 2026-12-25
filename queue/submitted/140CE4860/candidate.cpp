// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_140CE4860;
struct Object_140CE4860_1;
struct Object_140CE4860_2;
struct Object_140CE4860_3;
struct Object_140CE4860_4;
struct Object_140CE4860_5;
struct Object_140CE4860_6;
struct Object_140DF68D0_Arg5;
struct Object_140DF68D0_Arg5
{
    char _unk0x00[0x10];
};
struct Object_140CE4860_6
{
    void* _unk0x00[3];
};
struct Object_140CE4860_5
{
    void* _unk0x00[3];
};
struct Object_140CE4860_4
{
    void* _unk0x00[2];
};
struct Object_140CE4860_3
{
    void* _unk0x00[2];
};
struct Object_140CE4860_2
{
    void* _unk0x00[3];
};
struct Object_140CE4860_1
{
    void* _unk0x00[2];
};
struct Object_140CE4860
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_0000000140A6A010(void*);   // 0x0000000140A6A010
void* sub_0000000140A6A060(void*, unsigned int);   // 0x0000000140A6A060
void* sub_0000000140A6A120(void*, int, int);   // 0x0000000140A6A120
int sub_0000000140CCD4C0(unsigned int, unsigned int);   // 0x0000000140CCD4C0
int sub_0000000140CCD560(unsigned int);   // 0x0000000140CCD560
void* sub_0000000140CFFB70(void*, void*, void*, void*);   // 0x0000000140CFFB70
void* sub_0000000140D05C30(void*, void*, void*, void*);   // 0x0000000140D05C30
void* sub_0000000140D09970(void*, void*, void*, void*);   // 0x0000000140D09970
void sub_0000000140D18FE0(void*);   // 0x0000000140D18FE0
void sub_0000000140D4D860(void*);   // 0x0000000140D4D860
void sub_0000000140D6E600(void*);   // 0x0000000140D6E600
int sub_0000000140DF68D0(void*, void*, void*, int, Object_140DF68D0_Arg5, unsigned int);   // 0x0000000140DF68D0
void* sub_0000000140DF8C70(void*, int, unsigned int);   // 0x0000000140DF8C70

// 0x0000000140CE4860
void sub_0000000140CE4860(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 6095 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 16, "len == sizeof(command)");
    Object_140CE4860 tLocal1;
    memcpy(&tLocal1, pArg3, nArg4);
    Object_140CE4860_1 tLocal2;
    sub_0000000140A6A010(&tLocal2);
    if (tLocal1.n0C != -1)
    {
        Object_140CE4860_2 tLocal3;
        Object_140CE4860_3 tLocal4;
        Object_140CE4860_4 tLocal5;
        int nLocal6;
        switch (Byte(tLocal1.n01))
        {
        case Byte(0):
            nLocal6 = sub_0000000140CCD4C0(tLocal1.n02, tLocal1.n03);
            tLocal2 = *(Object_140CE4860_1*)sub_0000000140A6A120(&tLocal5, 0, nLocal6);
            break;
        case Byte(1):
            if (tLocal1.n03)
            {
                Object_140CE4860_5 tLocal7;
                sub_0000000140D4D860(sub_0000000140D05C30(&tLocal7, &pArg1, &pArg2, &tLocal1));
                return;
            }
            tLocal2 = *(Object_140CE4860_1*)sub_0000000140A6A060(&tLocal4, sub_0000000140CCD560(tLocal1.n02));
            break;
        default:
            sub_0000000140D6E600(sub_0000000140D09970(&tLocal3, &pArg1, &pArg2, &tLocal1));
            return;
        }
    }
    else if (tLocal1.n01 != 4 || tLocal1.n02 || tLocal1.n03)
    {
        Object_140CE4860_6 tLocal8;
        sub_0000000140D18FE0(sub_0000000140CFFB70(&tLocal8, &pArg1, &pArg2, &tLocal1));
        return;
    }
    Object_140CE4860_1 tLocal9;
    tLocal9 = tLocal2;
    void* pLocal10 = sub_0000000140DF8C70(pArg2, tLocal1.n04, 50);
    void* pLocal11 = pArg2;
    void* pLocal12 = pArg1;
    sub_0000000140DF68D0(pLocal12, pLocal11, pLocal10, tLocal1.n0C, *(Object_140DF68D0_Arg5*)(&tLocal9), tLocal1.n08);
}
