// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2InventoryStrc;
struct UNIT;

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F4940(void*, int);   // 0x00000001409F4940
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int sub_0000000140A4B040(void*, void*, int);   // 0x0000000140A4B040
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0

// 0x0000000140DFA940
void sub_0000000140DFA940(void* pArg1, void* pArg2)
{
    void* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg2);
    while (pLocal1)
    {
        void* pLocal2 = sub_0000000140A72430((UNIT*)pLocal1);
        void* pLocal3 = sub_0000000140A72320((UNIT*)pLocal1);
        sub_00000001409F4940(pLocal2, 1);
        int nLocal4 = sub_00000001409F7610(pLocal2);
        int nLocal5 = nLocal4;
        int nLocal6 = nLocal5;
        int nLocal7 = nLocal6;
        int nLocal8 = nLocal7;
        int nLocal9 = nLocal8;
        int nLocal10 = sub_0000000140A3F330((UNIT*)pLocal2);
        int nLocal11 = sub_0000000140A43D20((UNIT*)pLocal2);
        int nLocal12 = UnitGetMode((UNIT const*)pLocal2);
        int nLocal13;
        if (sub_0000000140A4B040(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 590))
        {
            nLocal13 = 1;
        }
        else
        {
            nLocal13 = 0;
        }
        void* pLocal14 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
        sub_0000000140DD98E0(pLocal14, pArg1, pLocal2, nLocal13, 0, nLocal12, nLocal11, nLocal10, nLocal9);
        sub_00000001409F4940(pLocal2, 0);
        pLocal1 = pLocal3;
    }
}
