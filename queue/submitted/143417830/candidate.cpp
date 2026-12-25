// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143417830;
struct Object_143417830_1;
struct Object_143417830_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    Object_143417830* p48;                  // 0x48
};
struct Object_143417830
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual char Slot5();
};

char sub_0000000143417290(int);   // 0x0000000143417290
void* sub_0000000143418C30(void*, int, void*);   // 0x0000000143418C30

// 0x0000000143417830
void* sub_0000000143417830(Object_143417830_1* pArg1, Object_143417830* pArg2, int* pArg3)
{
    if (sub_0000000143417290(*pArg3))
        return nullptr;
    if (!pArg2)
    {
        *pArg3 = 1;
        return nullptr;
    }
    pArg1 = (Object_143417830_1*)sub_0000000143418C30(pArg1, 22, pArg3);
    if (sub_0000000143417290(*pArg3))
        return pArg1;
    pArg1->n08 = 8;
    if (pArg2->Slot5())
        pArg1->n08 |= 16;
    pArg1->p38 = (void*)"p";
    pArg1->p48 = pArg2;
    return pArg1;
}
