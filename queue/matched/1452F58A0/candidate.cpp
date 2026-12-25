// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1452F58A0;
struct Object_1452F58A0_1;
struct Object_1452F58A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_1452F58A0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
};

void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void sub_00000001452F5D50(void*, long long);   // 0x00000001452F5D50
extern "C" __declspec(dllimport) void FileTimeToSystemTime(void*, void*);

// 0x00000001452F58A0
void sub_00000001452F58A0(long long* pArg1, Object_1452F58A0_1* pArg2)
{
    Object_1452F58A0 tLocal1;
    memset(&tLocal1, 0, 16);
    void* pLocal2;
    memset(&pLocal2, 0, 8);
    sub_00000001452F5D50(&pLocal2, *pArg1);
    FileTimeToSystemTime(&pLocal2, &tLocal1);
    pArg2->n00 = tLocal1.n00;
    pArg2->n04 = tLocal1.n02;
    pArg2->n08 = tLocal1.n06;
    pArg2->n1C = tLocal1.n04;
    pArg2->n0C = tLocal1.n08;
    pArg2->n10 = tLocal1.n0A;
    pArg2->n14 = tLocal1.n0C;
    pArg2->n18 = tLocal1.n0E * 1000;
    if (pArg2->n04 > 0)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(date.m_month > 0)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Win32\\Time.cpp", 228);
        sub_0000000144FEBC80();
    }
    if (pArg2->n08 > 0)
        return;
    sub_0000000145039870((void*)"ASSERT(date.m_day > 0)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Win32\\Time.cpp", 229);
    sub_0000000144FEBC80();
}
