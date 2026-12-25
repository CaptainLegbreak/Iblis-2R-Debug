// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341AD20;
struct Object_14341AD20_1;
struct Object_14341AD20_2;
struct Object_14341AD20_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void* Slot6();
};
struct Object_14341AD20_1
{
    char _unk0x00[0x48];
    Object_14341AD20_2* p48;                // 0x48
};
struct Object_14341AD20
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x3C];
    void* p48;                              // 0x48
};

void* sub_0000000143419130(void*, void*, void*);   // 0x0000000143419130
char sub_000000014341EAB0(int);   // 0x000000014341EAB0

// 0x000000014341AD20
void* sub_000000014341AD20(Object_14341AD20* pArg1, Object_14341AD20_1* pArg2, char cArg3, int* pArg4)
{
    pArg1 = (Object_14341AD20*)sub_0000000143419130(pArg1, pArg2, pArg4);
    if (cArg3 && sub_000000014341EAB0(*pArg4))
    {
        Object_14341AD20_2* pLocal1 = pArg2->p48;
        pArg1->p48 = pLocal1->Slot6();
        pArg1->n08 |= 32;
        pArg1->n08 |= 8;
    }
    return pArg1;
}
