// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452F5230;
struct Object_1452F5230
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

void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870

// 0x00000001452F5230
void* sub_00000001452F5230(Object_1452F5230* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->n08 = nArg4;
    pArg1->n0C = nArg5;
    pArg1->n10 = nArg6;
    pArg1->n14 = nArg7;
    pArg1->n18 = nArg8;
    pArg1->n1C = 0;
    if (pArg1->n04 > 0)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(m_month > 0)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Win32\\Time.cpp", 102);
        sub_0000000144FEBC80();
    }
    if (pArg1->n08 > 0)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(m_day > 0)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Win32\\Time.cpp", 103);
        sub_0000000144FEBC80();
    }
    return pArg1;
}
