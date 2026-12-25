// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_1408CAA20;
struct Object_1408CBF00;
struct Object_1408CBF20;
struct Object_140C6BB50;
struct TipWidget_140603F60;
struct UNIT;
struct Object_1408CAA20
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};
struct Object_1408CBF00
{
    char _unk0x00[0x618];
    Object_1408CAA20 t618;                  // 0x618
};

bool sub_0000000140336790();   // 0x0000000140336790
void* GetItemInCursor();   // 0x000000014054CA80
void sub_000000014088EA30(void*, void*);   // 0x000000014088EA30
void sub_00000001408CBB30(void*, void*);   // 0x00000001408CBB30
void sub_00000001408CBE10(void*, int);   // 0x00000001408CBE10
void* sub_00000001408CBF00(Object_1408CBF00*);   // 0x00000001408CBF00
void sub_00000001408CBF20(Object_1408CBF20*);   // 0x00000001408CBF20
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
bool sub_0000000140C6BB50(Object_140C6BB50*);   // 0x0000000140C6BB50
void sub_00000001415E69A0(TipWidget_140603F60*);   // 0x00000001415E69A0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0

// 0x00000001408CAA20
void sub_00000001408CAA20(Object_1408CBF00* pArg1)
{
    Object_140C6BB50* pLocal1 = (Object_140C6BB50*)sub_00000001408CBF00(pArg1);
    bool bLocal2 = sub_0000000140C6BB50(pLocal1);
    unsigned char nLocal3 = pLocal1 && bLocal2 ? false : true;
    UNIT* pLocal4 = (UNIT*)GetItemInCursor();
    unsigned char nLocal5 = !sub_00000001415E72B0(pArg1) && !sub_00000001415E72F0((D2UIWidgetStrc*)pArg1) ? false : true;
    if (nLocal3)
    {
        if (sub_0000000140336790() && nLocal5 && !pLocal4)
            sub_00000001408CBE10(pArg1, 0);
        else if (nLocal5 && pLocal4)
            sub_00000001408CBE10(pArg1, 1);
        sub_00000001408CBF20((Object_1408CBF20*)pArg1);
    }
    else
    {
        if (nLocal5)
        {
            if (pLocal4 && UNITS_GetUnitClassId(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp", 113) != UNITS_GetUnitClassId((UNIT*)pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp", 113) || (unsigned int)bLocal2 >= 99)
                sub_00000001408CBE10(pArg1, 0);
            else
                sub_00000001408CBE10(pArg1, 1);
            sub_00000001408CBB30(pArg1, pLocal1);
        }
        sub_000000014088EA30(pArg1, pLocal1);
    }
    sub_00000001415E69A0((TipWidget_140603F60*)pArg1);
    (&pArg1->t618)->Slot3();
}
