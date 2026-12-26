// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_144AC6510;
struct Object_144B18EA0;
struct Object_144AC6820;
struct Object_144AC6820_1;
struct Object_144AC6820_2;
struct Object_144AC6820_3;
struct Object_144AC6820_4;
struct Object_144AC6820_5;
struct Object_144AC6820_6;
struct Object_144AC6820_7;
struct Object_144AC6820
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1A7];
    unsigned char n1C8;                 // 0x1C8
};
struct Object_144AC6820_1
{
    void* _unk0x00[3];
};
struct Object_144AC6820_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_144AC6820_3
{
    void* _unk0x00[6];
};
struct Object_144AC6820_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    Object_144AC6820_6* p10;            // 0x10
    int n18;                            // 0x18
};
struct Object_144AC6820_5
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_144AC6820_6
{
    Object_144AC6820_5* p00;            // 0x00
};
struct Object_144AC6820_7
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
int sub_0000000144AC6510(Object_144AC6510*, int, int, int, int, Buffer*);   // 0x0000000144AC6510
void sub_0000000144AC6B00(void*, void*, int, int, void*, void*);   // 0x0000000144AC6B00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000144AD1580(void*);   // 0x0000000144AD1580
void sub_0000000144AD2690(void*);   // 0x0000000144AD2690
bool sub_0000000144AD2E20(void*);   // 0x0000000144AD2E20
void* sub_0000000144AD2F50(void*);   // 0x0000000144AD2F50
void* sub_0000000144AD5BF0(void*, int);   // 0x0000000144AD5BF0
void* sub_0000000144AD8D40(void*);   // 0x0000000144AD8D40
void* sub_0000000144AD8FA0(void*);   // 0x0000000144AD8FA0
void* sub_0000000144AD9A70(void*);   // 0x0000000144AD9A70
bool sub_0000000144B14A30(int);   // 0x0000000144B14A30
void* sub_0000000144B18EA0(Object_144B18EA0*, int);   // 0x0000000144B18EA0
bool sub_0000000144B19640(void*, void*);   // 0x0000000144B19640
void sub_0000000144B197E0(void*, void*);   // 0x0000000144B197E0

// 0x0000000144AC6820
void sub_0000000144AC6820(Object_144AC6820* pArg1)
{
    if (!sub_0000000144AD2E20(&pArg1->n1C8))
    {
        return;
    }
    Object_144AC6820_1 tLocal1;
    sub_0000000144AD1580(&tLocal1);
    void* pLocal2 = sub_0000000144AD2F50(&pArg1->n1C8);
    sub_0000000144B197E0(pLocal2, &tLocal1);
    Object_144AC6820_2* pLocal3 = (Object_144AC6820_2*)sub_0000000144AD8D40(&tLocal1);
    for (; pLocal3 != sub_0000000144AD9A70(&tLocal1); pLocal3 = (Object_144AC6820_2*)(&pLocal3->n08))
    {
        Object_144AC6820_4* pLocal4 = (Object_144AC6820_4*)pLocal3->p00;
        Object_144AC6820_3 tLocal6;
        void* pLocal5 = &tLocal6;
        void* pLocal7 = D2Value1414FAA90Strc(pLocal5, sub_0000000144AD8FA0(pLocal4->p08));
        int nLocal8 = pLocal4->n18;
        int nLocal9 = ((int (*)(void*))pLocal4->p10->p00->p40)(&pLocal4->p10->p00);
        int nLocal10 = pLocal4->n04;
        int nLocal11 = pLocal4->n00;
        int nLocal12 = sub_0000000144AC6510((Object_144AC6510*)pArg1, nLocal11, nLocal10, nLocal9, nLocal8, (Buffer*)pLocal7);
#line 360 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp"
        D2_ASSERT_TEXT(sub_0000000144B14A30(nLocal12), "Metering::IsQueueable(result)");
        if (!nLocal12)
        {
            void* pLocal13 = &pArg1->n20;
            void* pLocal14 = sub_0000000144AD5BF0(pLocal13, pLocal4->n00);
            Object_144AC6820_7* pLocal15 = pLocal14 ? (Object_144AC6820_7*)sub_0000000144B18EA0((Object_144B18EA0*)pLocal14, pLocal4->n04) : 0;
            void* pLocal16 = pLocal15 ? pLocal15->p28 : 0;
            sub_0000000144AC6B00(pArg1, pLocal16, pLocal4->n00, pLocal4->n04, pLocal4->p08, pLocal4->p10);
            void* pLocal17 = sub_0000000144AD2F50(&pArg1->n1C8);
            sub_0000000144B19640(pLocal17, pLocal16);
        }
    }
    sub_0000000144AD2690(&tLocal1);
}
