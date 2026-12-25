// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140513110;
struct Object_140895690;
struct Object_1415B7850;
struct Widget;
struct Object_140895690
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Widget
{
    char _unk0x00[0x168];
    Object_140895690* p168;                 // 0x168
    char _unk0x170[0x8];
    void* ap178[1];                         // 0x178
    char _unk0x180[0x58];
    int n1D8;                               // 0x1D8
};

void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513110(Object_140513110*);   // 0x0000000140513110
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
bool sub_0000000140895440(void*);   // 0x0000000140895440
void sub_00000001408958B0(void*);   // 0x00000001408958B0
void sub_0000000140895FD0(void*);   // 0x0000000140895FD0
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850

// 0x0000000140895690
void sub_0000000140895690(Widget* pArg1)
{
    if (pArg1->p168 && !sub_0000000140895440(pArg1))
    {
        pArg1->p168->Slot9(true);
        pArg1->p168->Slot10(true);
        sub_00000001404D6190(0, 1);
        sub_0000000140513110((Object_140513110*)sub_0000000140512880());
        sub_0000000140895FD0(pArg1);
        sub_00000001408958B0(pArg1);
        Widget* pLocal1 = FindTile_140496060(pArg1, (char const*)"Arrow");
        if (pLocal1 && pArg1->n1D8 >= 0 && pArg1->n1D8 < 12)
        {
            sub_00000001415B7850((Object_1415B7850*)pLocal1, pArg1->n1D8);
            sub_00000001415B0AE0(pLocal1, &pArg1->ap178[pArg1->n1D8]);
        }
    }
}
