// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143724D00;
struct Object_143724D00_1;
struct Object_143724D00_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(void*, void*, void*);
};
struct Object_143724D00
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern char g_00000001482693DC[];   // 0x00000001482693DC
bool sub_00000001437230F0(void*);   // 0x00000001437230F0
int sub_00000001437232B0(void*);   // 0x00000001437232B0
void* sub_00000001437232E0(void*);   // 0x00000001437232E0

// 0x0000000143724D00
void sub_0000000143724D00(Object_143724D00* pArg1, void* pArg2, void* pArg3, void** pArg4)
{
    if (sub_00000001437230F0(&pArg1->n10))
    {
        Object_143724D00_1* pLocal1 = (Object_143724D00_1*)sub_00000001437232E0(&pArg1->n10);
        pLocal1->Slot6(pArg2, pArg3, pArg4);
        return;
    }
    *pArg4 = nullptr;
    sub_00000001437232B0(g_00000001482693DC);
}
