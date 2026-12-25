// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452F53A0;
struct Object_1452F53A0_1;
struct Object_1452F53A0_1
{
    char _unk0x00[0x90];
};
struct Object_1452F53A0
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

void* sub_0000000144AF93D0(void*, void*, int, int);   // 0x0000000144AF93D0
void sub_0000000144AFAB40(void*);   // 0x0000000144AFAB40
void* sub_0000000144B25350(void*, void*);   // 0x0000000144B25350
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_000000014503DB20(void*, unsigned char);   // 0x000000014503DB20
void* sub_000000014503DBE0(void*, void*);   // 0x000000014503DBE0

// 0x00000001452F53A0
void* sub_00000001452F53A0(Object_1452F53A0* pArg1, void* pArg2)
{
    pArg1->n00 = 0x7B2;
    pArg1->n04 = 1;
    pArg1->n08 = 1;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    Object_1452F53A0_1 tLocal1;
    sub_0000000144AF93D0(&tLocal1, pArg2, 8, 1);
    void* pLocal2 = sub_0000000144B25350(&tLocal1, &pArg1->n00);
    unsigned char nLocal3;
    void* pLocal4 = sub_000000014503DB20(&nLocal3, 45);
    sub_000000014503DBE0(pLocal2, pLocal4);
    void* pLocal5 = sub_0000000144B25350(&tLocal1, &pArg1->n04);
    unsigned char nLocal6;
    void* pLocal7 = sub_000000014503DB20(&nLocal6, 45);
    sub_000000014503DBE0(pLocal5, pLocal7);
    void* pLocal8 = sub_0000000144B25350(&tLocal1, &pArg1->n08);
    unsigned char nLocal9;
    void* pLocal10 = sub_000000014503DB20(&nLocal9, 32);
    sub_000000014503DBE0(pLocal8, pLocal10);
    void* pLocal11 = sub_0000000144B25350(&tLocal1, &pArg1->n0C);
    unsigned char nLocal12;
    void* pLocal13 = sub_000000014503DB20(&nLocal12, 58);
    sub_000000014503DBE0(pLocal11, pLocal13);
    void* pLocal14 = sub_0000000144B25350(&tLocal1, &pArg1->n10);
    int nLocal15;
    void* pLocal16 = sub_000000014503DB20(&nLocal15, 58);
    sub_000000014503DBE0(pLocal14, pLocal16);
    sub_0000000144B25350(&tLocal1, &pArg1->n14);
    if (pArg1->n04 > 0)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(m_month > 0)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Win32\\Time.cpp", 126);
        sub_0000000144FEBC80();
    }
    if (pArg1->n08 > 0)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(m_day > 0)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Win32\\Time.cpp", 127);
        sub_0000000144FEBC80();
    }
    sub_0000000144AFAB40(&tLocal1);
    return pArg1;
}
