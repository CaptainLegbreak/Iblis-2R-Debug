// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EF4210;
struct Object_142EF4210_1;
struct Object_142EF4210_2;
struct Object_142EF4210_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(int, void*, void*);
};
struct Object_142EF4210_1
{
    char _unk0x00[0x8];
    Object_142EF4210* p08;                  // 0x08
};
struct Object_142EF4210
{
    char _unk0x00[0x20];
    Object_142EF4210_2 t20;                 // 0x20
};

int sub_0000000142EF8070();   // 0x0000000142EF8070

// 0x0000000142EF4210
void sub_0000000142EF4210(Object_142EF4210_1* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000142EF8070() > 0)
        (&pArg1->p08->t20)->Slot7(nArg2, pArg3, pArg4);
}
