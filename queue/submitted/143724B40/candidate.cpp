// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143724B40;
struct Object_143724B40_1;
struct Object_143724B40_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(void*);
};
struct Object_143724B40
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern char g_00000001482693DC[];   // 0x00000001482693DC
bool sub_00000001437230F0(void*);   // 0x00000001437230F0
int sub_00000001437232B0(void*);   // 0x00000001437232B0
void* sub_00000001437232E0(void*);   // 0x00000001437232E0

// 0x0000000143724B40
void sub_0000000143724B40(Object_143724B40* pArg1, void* pArg2)
{
    if (sub_00000001437230F0(&pArg1->n10))
    {
        Object_143724B40_1* pLocal1 = (Object_143724B40_1*)sub_00000001437232E0(&pArg1->n10);
        pLocal1->Slot7(pArg2);
        return;
    }
    sub_00000001437232B0(g_00000001482693DC);
}
