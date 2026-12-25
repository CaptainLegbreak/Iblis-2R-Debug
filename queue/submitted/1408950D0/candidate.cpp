// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408950D0;
struct Object_1408966B0;
struct Widget;
struct sub_00000001415F2B80_Object;
struct Object_1408950D0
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Widget
{
    char _unk0x00[0x168];
    Object_1408950D0* p168;                 // 0x168
    char _unk0x170[0x68];
    int n1D8;                               // 0x1D8
};

Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
int sub_00000001408966B0(Object_1408966B0*);   // 0x00000001408966B0
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0

// 0x00000001408950D0
void sub_00000001408950D0(Widget* pArg1)
{
    pArg1->p168 = (Object_1408950D0*)sub_00000001415B16D0(pArg1, (void*)"Container");
    if (pArg1->p168)
    {
        pArg1->p168->Slot9(0);
        pArg1->p168->Slot10(0);
    }
    Widget* pLocal1 = FindTile_140496060(pArg1, (char const*)"Arrow");
    if (pLocal1)
        pArg1->n1D8 = sub_00000001408966B0((Object_1408966B0*)pLocal1);
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
