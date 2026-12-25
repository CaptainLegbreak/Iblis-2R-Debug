// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451CD7F0;
struct Object_1451CD7F0_1;
struct Object_1451CD7F0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1451CD7F0
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x67];
    Object_1451CD7F0_1* p198;               // 0x198
    char _unk0x1A0[0x100];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x37];
    void* p2D8;                             // 0x2D8
    int n2E0;                               // 0x2E0
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000144A67710(void*, void*);   // 0x0000000144A67710
void sub_00000001451CDE40(void*);   // 0x00000001451CDE40

// 0x00000001451CD7F0
void sub_00000001451CD7F0(Object_1451CD7F0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n2E0 = 2;
    Erase(&pArg1->n130, pArg2);
    sub_0000000144A67710(&pArg1->n2A0, pArg3);
    if (pArg1->p2D8)
    {
        pArg1->p198->Slot4(pArg1->p2D8);
        pArg1->p2D8 = nullptr;
    }
    sub_00000001451CDE40(pArg1);
}
