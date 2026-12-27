// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140384160;
struct Object_14069E520;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_14069E5A0;
struct Object_140894060;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct Object_1415B16D0;
struct Object_1415B7810;
struct Object_1415D8460_1;
struct UNIT;
struct Object_14069BC70;
struct Object_14069BC70_1;
struct Object_14069BC70_2;
struct Object_14069BC70_2;
struct Object_14069BC70_4;
struct Object_14069BC70_5;
struct Object_14069BC70
{
    char _unk0x00[0x19C];
    float f19C;                         // 0x19C
    int n1A0;                           // 0x1A0
    char _unk0x1A4[0x10];
    unsigned char n1B4;                 // 0x1B4
    char _unk0x1B5[0x13];
    void* p1C8;                         // 0x1C8
    int n1D0;                           // 0x1D0
    int n1D4;                           // 0x1D4
    char _unk0x1D8[0x8];
    void* p1E0;                         // 0x1E0
};
struct Object_14069BC70_1
{
    long long _unk0x00[2];
};
struct Object_14069BC70_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x97];
};
struct Object_14069BC70_4
{
    long long _unk0x00[2];
};
struct Object_14069BC70_5
{
    void* _unk0x00[3];
};
struct Interface_14069BC70
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_14069BC70_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(int);
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014039EFD0(UNIT*);   // 0x000000014039EFD0
int sub_0000000140511370(int);   // 0x0000000140511370
bool sub_000000014054F1D0(void*, unsigned char);   // 0x000000014054F1D0
bool sub_000000014054FCF0(UNIT*);   // 0x000000014054FCF0
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
int sub_000000014069AFD0(void*, int, int*, void*, void*);   // 0x000000014069AFD0
bool sub_000000014069B610(void*);   // 0x000000014069B610
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014069D6A0(void*, int);   // 0x000000014069D6A0
void* sub_000000014069D6E0(void*, void*);   // 0x000000014069D6E0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void sub_000000014069E570(Object_14069E570*, Object_14069E570_1*);   // 0x000000014069E570
void sub_000000014069E5A0(Object_14069E5A0*, float);   // 0x000000014069E5A0
void sub_0000000140894060(Object_140894060*, int);   // 0x0000000140894060
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void sub_00000001415B7810(Object_1415B7810*, void*);   // 0x00000001415B7810
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
int sub_0000000143701630();   // 0x0000000143701630

// 0x000000014069BC70
bool sub_000000014069BC70(Object_14069BC70* pArg1)
{
    int nLocal2;
    int nLocal1 = sub_000000014069AFD0(pArg1, 7, &nLocal2, 0, 0);
    if (nLocal1 < 0)
    {
        pArg1->n1D4 = 0;
        return false;
    }
    void* pLocal3 = sub_000000014069D6A0(pArg1, pArg1->n1D0);
    sub_00000001415B7810((Object_1415B7810*)pLocal3, (Object_14069BC70_1*)pArg1->p1E0 + nLocal1);
    pArg1->p1C8 = pLocal3;
    unsigned char nLocal4 = 0;
    if (sub_000000014069B610(pArg1))
    {
        if (!pArg1->n1D4)
        {
            pArg1->n1D4 = sub_0000000143701630();
        }
        unsigned char nLocal5 = 1;
        void* pLocal6 = INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)sub_000000014039CEC0(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HireablesPanel.cpp", 468));
        if ((pLocal6 && (sub_000000014054FCF0((UNIT*)pLocal6) || sub_000000014054F1D0(pLocal6, 1))) || sub_0000000143701630() - pArg1->n1D4 >= pArg1->n1A0)
        {
            nLocal4 = 1;
        }
    }
    else
    {
        pArg1->n1D4 = 0;
    }
    sub_000000014069E5A0((Object_14069E5A0*)pLocal3, nLocal4 ? 1.0f : pArg1->f19C);
    void* pLocal7 = sub_000000014039C750(nLocal2, 1);
    if (pLocal7)
    {
        ((Interface_14069BC70*)pLocal3)->vf10(1);
        ((Interface_14069BC70*)pLocal3)->vf9(1);
        void* pLocal8 = sub_00000001406994F0(pLocal3, (void*)"Name");
        Object_14069BC70_2 tLocal9;
        tLocal9 = *(Object_14069BC70_2*)sub_000000014069E520((Object_14069E520*)pLocal8);
        *(Object_14069BC70_4*)(&tLocal9.n08) = *(Object_14069BC70_4*)(&pArg1->n1B4);
        sub_000000014069E570((Object_14069E570*)pLocal8, (Object_14069E570_1*)(&tLocal9));
        Object_14069BC70_5 tLocal10;
        from_c_str((Object_140384160*)(&tLocal10), sub_000000014039EFD0((UNIT*)pLocal7));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal10);
        void* pLocal11 = sub_00000001415B16D0((Object_1415B16D0*)pLocal3, (void*)"Counter");
        ((Interface_14069BC70_1*)pLocal11)->vf10(0);
        void* pLocal12 = sub_000000014069D6E0(pLocal3, (void*)"Health");
        int nLocal13 = sub_0000000140511370(nLocal2);
        sub_0000000140894060((Object_140894060*)pLocal12, nLocal13);
        ++pArg1->n1D0;
        return true;
    }
    return false;
}
