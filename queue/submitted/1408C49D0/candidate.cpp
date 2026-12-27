// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2UnitStrc;
struct Object_14088DBF0;
struct Object_1409F4B40;
struct UNIT;
struct Object_1408C49D0;
struct Object_1408C49D0
{
    char _unk0x00[0x5D8];
    int n5D8;                           // 0x5D8
};
struct Interface_1408C49D0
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26(void*);
    virtual void vf27(void*, unsigned char);
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_0000000140403D60();   // 0x0000000140403D60
void sub_0000000140482050(unsigned char, int, int, int, int, int);   // 0x0000000140482050
void sub_0000000140482AE0(unsigned char, int, int, int, int, int, int, int, int, void*, void*, void*);   // 0x0000000140482AE0
// iblis: differs the types here are placeholders, and the code is the same
void UNITSND_PlayEventSound(int, unsigned char, unsigned short);   // 0x00000001404B2240
bool sub_00000001404D0430();   // 0x00000001404D0430
void* sub_0000000140536350();   // 0x0000000140536350
int sub_0000000140536D40();   // 0x0000000140536D40
void* GetItemInCursor();   // 0x000000014054CA80
void sub_000000014054D320(void*, int, unsigned char, int, unsigned char);   // 0x000000014054D320
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014054F2C0(UNIT*, UNIT*);   // 0x000000014054F2C0
void sub_000000014054F4C0(void*, unsigned char, void*);   // 0x000000014054F4C0
void sub_000000014054FAA0(UNIT*, int, unsigned char);   // 0x000000014054FAA0
bool sub_0000000140550150(void*, void*, unsigned char);   // 0x0000000140550150
bool sub_0000000140550B90(void*);   // 0x0000000140550B90
bool sub_0000000140550CC0(void*);   // 0x0000000140550CC0
bool sub_0000000140551010(UNIT*);   // 0x0000000140551010
void* sub_000000014055D040(void*, void*);   // 0x000000014055D040
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
void sub_0000000140650900(D2UnitStrc*);   // 0x0000000140650900
int sub_00000001406509C0(void*);   // 0x00000001406509C0
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
bool sub_0000000140923CC0(void*);   // 0x0000000140923CC0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int sub_0000000140A42910(UNIT*, UNIT*, int, int*, int*, int*, int);   // 0x0000000140A42910
int sub_0000000140A42F90(UNIT*, int);   // 0x0000000140A42F90
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
int OsInputIsKeyDown(int);   // 0x00000001436F0B20

// 0x00000001408C49D0
void sub_00000001408C49D0(Object_1408C49D0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 282);
    void* pLocal3 = sub_0000000140A6C8B0(pLocal2, pArg1->n5D8);
    void* pLocal4 = GetItemInCursor();
    unsigned char nLocal5 = 0;
    if (pLocal1 == sub_000000014039CEC0(sub_0000000140367E00()))
    {
        if (sub_0000000140536D40() != 5 && sub_0000000140550150(pLocal4, pLocal3, 0) && !sub_00000001406509C0(pLocal4) && sub_00000001404D0430())
        {
            int nLocal6 = sub_0000000140A3F330((UNIT*)pLocal3);
            int nLocal7 = sub_0000000140A3F330((UNIT*)pLocal3);
            int nLocal8 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 292);
            int nLocal9 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 292);
            sub_0000000140482050(40, nLocal9, nLocal8, nLocal7, 255, nLocal6);
            sub_0000000140650900((D2UnitStrc*)pLocal4);
            sub_0000000140601530(sub_000000014064FEF0(pLocal3), 0, 0, 0, 0);
        }
        else
        {
            if (sub_0000000140536D40() == 5)
            {
                void* pLocal10 = sub_0000000140536350();
                if (pLocal10 && pLocal3 && !sub_00000001406509C0(pLocal3) && sub_00000001404D0430())
                {
                    int nLocal11 = sub_00000001409F7610(pLocal3);
                    int nLocal12 = sub_00000001409F7610(pLocal10);
                    int nLocal13 = nLocal11;
                    int nLocal14 = nLocal13;
                    int nLocal15 = nLocal14;
                    int nLocal16 = nLocal15;
                    int nLocal17 = nLocal16;
                    int nLocal18 = nLocal17;
                    int nLocal19 = sub_0000000140A43D20((UNIT*)pLocal3);
                    int nLocal20 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 307);
                    int nLocal21 = nLocal12;
                    int nLocal22 = nLocal21;
                    int nLocal23 = nLocal22;
                    int nLocal24 = nLocal23;
                    int nLocal25 = nLocal24;
                    int nLocal26 = nLocal25;
                    int nLocal27 = sub_0000000140A43D20((UNIT*)pLocal10);
                    int nLocal28 = UnitGetMode((UNIT const*)pLocal10);
                    int nLocal29 = UnitGetIdEx((UNIT*)pLocal10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 304);
                    unsigned char nLocal30 = (unsigned char)sub_0000000140923CC0(pLocal4);
                    sub_0000000140482AE0(nLocal30, nLocal29, nLocal28, nLocal27, nLocal26, nLocal20, 4, nLocal19, nLocal18, 0, 0, 0);
                    sub_0000000140650900((D2UnitStrc*)pLocal3);
                }
                else
                {
                    sub_0000000140403D60();
                }
            }
            else
            {
                if (!pLocal4)
                {
                    if (pLocal3 && !sub_00000001406509C0(pLocal3))
                    {
                        unsigned char nLocal31 = 0;
                        if (OsInputIsKeyDown(17))
                        {
                            if (sub_00000001404032B0(24))
                            {
                                if (OsInputIsKeyDown(16) && sub_00000001404032B0(25) && sub_0000000140551010((UNIT*)pLocal3))
                                {
                                    ((Interface_1408C49D0*)pArg1)->vf27(&pArg2, 3);
                                    nLocal31 = 1;
                                }
                                if (sub_0000000140550CC0(pLocal3))
                                {
                                    ((Interface_1408C49D0*)pArg1)->vf27(&pArg2, 4);
                                    nLocal31 = 1;
                                }
                                else
                                {
                                    if (sub_0000000140550B90(pLocal3))
                                    {
                                        ((Interface_1408C49D0*)pArg1)->vf27(&pArg2, 0);
                                        nLocal31 = 1;
                                    }
                                }
                            }
                        }
                        else
                        {
                            if (OsInputIsKeyDown(16))
                            {
                                if (pLocal3 && sub_0000000140550B90(pLocal3))
                                {
                                    ((Interface_1408C49D0*)pArg1)->vf27(&pArg2, 0);
                                }
                            }
                            else
                            {
                                ((Interface_1408C49D0*)pArg1)->vf26(&pArg2);
                                nLocal31 = 1;
                            }
                        }
                        if (!nLocal31)
                        {
                            sub_0000000140601530(3, 0, 0, 0, 0);
                        }
                    }
                }
                else
                {
                    sub_000000014054D320(pLocal4, pArg1->n5D8, 0, -1, 0);
                }
            }
        }
        return;
    }
    if (sub_00000001404032B0(30))
    {
        if (pLocal4)
        {
            if (sub_0000000140A42F90((UNIT*)pLocal4, pArg1->n5D8) && sub_000000014054F2C0((UNIT*)pLocal1, (UNIT*)pLocal4))
            {
                if (sub_0000000140A42910((UNIT*)pLocal4, (UNIT*)pLocal1, 0, 0, 0, 0, 0))
                {
                    void* pLocal33;
                    void* pLocal32 = &pLocal33;
                    void* pLocal34 = sub_000000014055D040(pLocal32, &pArg1->n5D8);
                    void* pLocal35 = GetItemInCursor();
                    sub_000000014054F4C0(pLocal35, 0, pLocal34);
                }
                else
                {
                    UNITSND_PlayEventSound(UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 386), 1, 93);
                }
            }
            else
            {
                UNITSND_PlayEventSound(UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 391), 1, 92);
            }
            return;
        }
        if (pLocal3 && !sub_00000001406509C0(pLocal3) && sub_00000001404D0430())
        {
            unsigned char nLocal36 = 0;
            if (OsInputIsKeyDown(17))
            {
                if (sub_0000000140550B90(pLocal3))
                {
                    ((Interface_1408C49D0*)pArg1)->vf27(&pArg2, 0);
                    nLocal36 = 1;
                }
            }
            else
            {
                sub_000000014054FAA0((UNIT*)pLocal1, pArg1->n5D8, 0);
                nLocal36 = 1;
            }
            if (!nLocal36)
            {
                sub_0000000140601530(3, 0, 0, 0, 0);
            }
        }
    }
}
