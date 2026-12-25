// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435F1E80;
struct Object_1436132D0;
struct Object_143625F00;
struct Object_1435F57B0;
struct Object_1435F57B0_1;
struct Object_1435F57B0_2;
struct Object_1435F57B0_3;
struct Object_1435F57B0_4;
struct Object_1435F57B0_5;
struct Object_1435F57B0
{
    void* _unk0x00[60];
};
struct Object_1435F57B0_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_1435F57B0_2
{
    long long _unk0x00[2];
};
struct Object_1435F57B0_3
{
    char _unk0x00[0x1E];
    unsigned char n1E;                  // 0x1E
};
struct Object_1435F57B0_4
{
    long long _unk0x00[2];
};
struct Object_1435F57B0_5
{
    char _unk0x00[0xA28];
    void* pA28;                         // 0xA28
};

bool sub_00000001435F1E80(Object_1435F1E80*);   // 0x00000001435F1E80
int sub_0000000143611DF0(Object_1436132D0*, void*, long long, int);   // 0x0000000143611DF0
unsigned char sub_0000000143625F00(unsigned char*, unsigned int, unsigned char*, Object_143625F00*, unsigned char);   // 0x0000000143625F00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435F57B0
int sub_00000001435F57B0(void* pArg1, unsigned int nArg2, void* pArg3)
{
    Object_1435F57B0_5* pLocal2 = (Object_1435F57B0_5*)pArg1;
    if (!sub_00000001435F1E80((Object_1435F1E80*)pLocal2))
    {
        return 6;
    }
    void* pLocal3 = (void*)((unsigned long long)nArg2 * 0x40000000);
    Object_1435F57B0 tLocal5;
    Object_1435F57B0_3* pLocal4 = (Object_1435F57B0_3*)(&tLocal5);
    unsigned int nLocal6 = 0;
    for (; nLocal6 < 16; ++nLocal6)
    {
        void* pLocal7 = &((char*)pLocal3)[nLocal6 * 30];
        Object_1435F57B0_1 tLocal8;
        tLocal8.p00 = pLocal7;
        tLocal8.n08 = 30;
        if (!sub_0000000143625F00((unsigned char*)pLocal4, 30, (unsigned char*)(&((Object_1435F57B0_2*)pArg3)[nLocal6]), (Object_143625F00*)(&tLocal8), 1))
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 150, "Failed to serialize reconstruction header.");
            return 1;
        }
        pLocal4 = (Object_1435F57B0_3*)(&pLocal4->n1E);
    }
    Object_1435F57B0_4 tLocal9;
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
    D2_ASSERT_TEXT(pLocal4 == (void*)(&tLocal9), "writeData == buffer + casSegmentHeaderSize");
    void* storage = pLocal2->pA28;
#line 159 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
    D2_ASSERT_TEXT(storage, "storage");
    int nLocal1 = sub_0000000143611DF0((Object_1436132D0*)storage, &tLocal5, (long long)pLocal3, 480);
    return nLocal1;
}
