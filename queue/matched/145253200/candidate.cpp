// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145253200;
struct Object_145253200_1;
struct Object_145253200_2;
struct Object_145253200_3;
struct Object_145253200_3
{
    virtual void Slot0();
    virtual bool Slot1();
};
struct Object_145253200_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*, int, void*, void*);
};
struct Object_145253200_1
{
    Object_145253200* p00;                  // 0x00
    void** p08;                             // 0x08
};
struct Object_145253200
{
    char _unk0x00[0x50];
    Object_145253200_3* p50;                // 0x50
    char _unk0x58[0x1B8];
    Object_145253200_2 t210;                // 0x210
};

// 0x0000000145253200
void sub_0000000145253200(Object_145253200_1* pArg1)
{
    (&pArg1->p00->t210)->Slot5(*pArg1->p08, 0, (void*)"Checking firewall...", (void*)"Firewall.Commencing");
    if (pArg1->p00->p50->Slot1())
    {
        (&pArg1->p00->t210)->Slot5(*pArg1->p08, 1, (void*)"\tGame is whitelisted in the Windows firewall", (void*)"Firewall.Whitelisted");
        return;
    }
    (&pArg1->p00->t210)->Slot5(*pArg1->p08, 2, (void*)"\tGame is not whitelisted in Windows firewall", (void*)"Firewall.NotWhitelisted");
}
