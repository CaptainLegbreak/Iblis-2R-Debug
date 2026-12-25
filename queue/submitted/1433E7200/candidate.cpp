// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E7200;
struct Object_1433E7200_1;
struct Object_1433E7200_1
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
};
struct Object_1433E7200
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
    virtual void Slot22(void*);
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55(int, void*);
    Object_1433E7200_1* p08;                // 0x08
    char _unk0x10[0xA0];
    void* pB0;                              // 0xB0
    char _unk0xB8[0x8];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x74];
    int n13C;                               // 0x13C
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void* sub_0000000143428F00(void*, void*);   // 0x0000000143428F00
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x00000001433E7200
void sub_00000001433E7200(Object_1433E7200* pArg1, void* pArg2, int* pArg3)
{
    if (sub_00000001433DF1F0(*pArg3))
    {
        pArg1->n13C = *pArg3;
        return;
    }
    if (pArg1->p08->n84 > 8)
    {
        pArg1->pC0 = sub_000000014533DA20((void*)((long long)pArg1->p08->n84 << 3));
        if (!pArg1->pC0)
        {
            pArg1->n13C = 7;
            *pArg3 = 7;
            return;
        }
    }
    void* pLocal1 = sub_00000001433D7BB0((void*)32);
    pArg1->pB0 = pLocal1 ? sub_0000000143428F00(pLocal1, pArg3) : nullptr;
    if (!pArg1->pB0)
    {
        pArg1->n13C = 7;
        *pArg3 = 7;
        return;
    }
    pArg1->Slot22(pArg2);
    pArg1->Slot55(0x7A1200, pArg3);
    if (sub_00000001433DF1F0(*pArg3))
        pArg1->n13C = *pArg3;
}
