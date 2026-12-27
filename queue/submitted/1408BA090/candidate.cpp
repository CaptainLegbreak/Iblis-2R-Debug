// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2UnitStrc;
struct Object_1408BA090;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_1408BA090
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void* Slot25(void*);
    char _unk0x08[0x628];
    unsigned char n630;                     // 0x630
};

unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void MSG_SendDwords3(unsigned char, int, int, int);   // 0x0000000140481F60
void sub_0000000140481FD0(unsigned char, int, int, int, int);   // 0x0000000140481FD0
int sub_000000014054C850(UNIT*);   // 0x000000014054C850
void sub_0000000140552B90(void*, unsigned char);   // 0x0000000140552B90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140558F30(void*, void*);   // 0x0000000140558F30
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void sub_0000000140650900(D2UnitStrc*);   // 0x0000000140650900
bool sub_00000001408BF300(void*);   // 0x00000001408BF300
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
class UISystem
{
public:
    static Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
};

// 0x00000001408BA090
void sub_00000001408BA090(Object_1408BA090* pArg1, void* pArg2)
{
    UNIT* pLocal1 = (UNIT*)pArg1->Slot25(pArg2);
    if (pLocal1)
    {
        if (sub_00000001408BF300(pArg1))
        {
            Unk_14010F420_UI* pLocal2 = UISystem::GetPropertyStore();
            int nLocal3 = sub_0000000140558F30(pLocal2, (void*)-8264922637945197612LL);
            int nLocal4 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 0x47E);
            int nLocal5 = sub_000000014054C850(pLocal1);
            MSG_SendDwords3(70, nLocal4, nLocal3, nLocal5);
            sub_0000000140650900((D2UnitStrc*)pLocal1);
            return;
        }
        if (sub_00000001404032B0(22))
        {
            sub_0000000140552B90(pLocal1, pArg1->n630);
            sub_0000000140601530(235, nullptr, 0, 0, 0);
            return;
        }
        int nLocal6 = sub_0000000140A43D20(pLocal1);
        int nLocal7 = UnitGetGameY(pLocal1);
        int nLocal8 = UnitGetGameX(pLocal1);
        int nLocal9 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 0x48A);
        sub_0000000140481FD0(25, nLocal9, nLocal8, nLocal7, nLocal6);
        sub_0000000140650900((D2UnitStrc*)pLocal1);
    }
}
