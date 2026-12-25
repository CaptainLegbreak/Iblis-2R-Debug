// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419DB410;
struct Object_1419DB410_1;
struct Object_1419DB410_2;
struct Object_1419DB410_3;
struct Object_1419DB410_4;
struct Object_1419DB410_5;
struct Object_1419DB410_6;
struct Object_1419DB410_7;
struct Object_1419DB410_8;
struct Object_1419DB410_9;
struct Object_1419DB410_10;
struct Object_1419DB410_11;
struct Object_1419DB410_12;
struct Object_1419DB410
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
};
struct Object_1419DB410_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    unsigned char n20;                  // 0x20
};
struct Object_1419DB410_3
{
    long long _unk0x00[3];
};
struct Object_1419DB410_2
{
    Object_1419DB410_3 a00[350];
};
struct Object_1419DB410_4
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1419DB410_5
{
    long long a00[256];
};
struct Object_1419DB410_6
{
    long long _unk0x00[1];
};
struct Object_1419DB410_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x23];
    unsigned int n24;                   // 0x24
};
struct Object_1419DB410_8
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    Object_1419DB410_9* p10;            // 0x10
};
struct Object_1419DB410_9
{
    void* p00;                          // 0x00
};
struct Object_1419DB410_10
{
    char n00;                           // 0x00
};
struct Object_1419DB410_11
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    Object_1419DB410_12* p10;           // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_1419DB410_12
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};

int SStrCmpI(void*, void*);   // 0x0000000140335800
void* sub_0000000140486430(void*);   // 0x0000000140486430
void DebugTrace(char const*, ...);   // 0x0000000141962F20
int sub_00000001419DB3A0(void*);   // 0x00000001419DB3A0
int sub_00000001419DB3D0(int);   // 0x00000001419DB3D0

// 0x00000001419DB410
unsigned int sub_00000001419DB410(void* pArg1, Object_1419DB410_7* pArg2, void* pArg3)
{
    Object_1419DB410* pLocal2 = (Object_1419DB410*)pArg3;
    for (; pLocal2->n08; pLocal2 = (Object_1419DB410*)(&pLocal2->n20))
    {
        if (pLocal2->n08 == 5)
        {
            int nLocal3 = 1;
            for (; nLocal3 < pLocal2->n0C; ++nLocal3)
            {
                pLocal2 = (Object_1419DB410*)(&pLocal2->n20);
#line 209 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
                D2_ASSERT_TEXT(pLocal2->n08 == 5, "ptData->nType == EXCEL_TYPE_BYTE_OR");
            }
        }
    }
    unsigned int nLocal4 = 0;
    Object_1419DB410_2 tLocal7 = {};
    Object_1419DB410_5 tLocal10 = {};
    Object_1419DB410_1* pLocal5 = (Object_1419DB410_1*)pArg3;
    for (; pLocal5->n08; pLocal5 = (Object_1419DB410_1*)(&pLocal5->n20))
    {
#line 220 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
        D2_ASSERT_TEXT(nLocal4 < 350, "nameCount < (350)");
        void* pLocal6 = &tLocal7.a00[nLocal4];
        ++nLocal4;
        Object_1419DB410_4* pLocal8 = (Object_1419DB410_4*)pLocal6;
        pLocal8->n08 = sub_00000001419DB3A0(pLocal5->p00);
        pLocal8->p10 = pLocal5;
        unsigned int nLocal9 = sub_00000001419DB3D0(pLocal8->n08);
        pLocal8->p00 = (void*)tLocal10.a00[nLocal9];
        *(Object_1419DB410_6*)&tLocal10.a00[nLocal9] = *(Object_1419DB410_6*)&pLocal8;
    }
    unsigned int nLocal1 = 0;
    unsigned long long nLocal11 = (unsigned long long)sub_0000000140486430(&pArg2->n00);
    unsigned int nLocal12 = 0;
    for (; nLocal12 < pArg2->n24; ++nLocal12)
    {
        int nLocal13 = sub_00000001419DB3A0((void*)nLocal11);
        Object_1419DB410_8* pLocal14 = (Object_1419DB410_8*)tLocal10.a00[(unsigned int)sub_00000001419DB3D0(nLocal13)];
        for (; pLocal14; pLocal14 = (Object_1419DB410_8*)pLocal14->p00)
        {
            if (pLocal14->n08 == nLocal13 && !SStrCmpI((void*)nLocal11, pLocal14->p10->p00))
            {
                break;
            }
        }
        if (pLocal14)
        {
            pLocal14->n08 = 0;
            ((unsigned short*)pArg1)[nLocal1] = (unsigned short)((long long)((char*)pLocal14->p10 - (char*)pArg3) >> 5);
            ++nLocal1;
        }
        else
        {
            ((unsigned short*)pArg1)[nLocal1] = 0x7FFF;
            ++nLocal1;
        }
        while (((Object_1419DB410_10*)nLocal11)->n00)
        {
            ++nLocal11;
        }
        ++nLocal11;
    }
    Object_1419DB410_11* pLocal15 = (Object_1419DB410_11*)(&tLocal7);
    unsigned int nLocal16 = 0;
    for (; nLocal16 < nLocal4; ++nLocal16, pLocal15 = (Object_1419DB410_11*)(&pLocal15->n18))
    {
        if (pLocal15->n08)
        {
            if (pLocal15->p10->n08 != 7 && pLocal15->p10->n08 != 6)
            {
                DebugTrace("Excel attribute '%s' not found in file", pLocal15->p10->p00);
            }
            ((unsigned short*)pArg1)[nLocal1] = (unsigned short)((long long)((char*)pLocal15->p10 - (char*)pArg3) >> 5);
            ++nLocal1;
        }
    }
    return nLocal1;
}
