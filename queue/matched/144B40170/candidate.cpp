// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_144B40170)(void*, void*);
struct Object_144B40170;
struct Object_144B40170_1;
struct Object_144B40170_1
{
    char _unk0x00[0x28];
    Fn_144B40170 p28;                       // 0x28
};
struct Object_144B40170
{
    virtual void Slot0();
    virtual int Slot1();
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x24];
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
};

void* sub_0000000144B43B30(void*);   // 0x0000000144B43B30
void* sub_0000000144B43B50(void*);   // 0x0000000144B43B50

// 0x0000000144B40170
void sub_0000000144B40170(Object_144B40170* pArg1)
{
    if (pArg1->Slot1())
        return;
    Object_144B40170_1** pLocal1 = (Object_144B40170_1**)sub_0000000144B43B50(&pArg1->n08);
    Fn_144B40170 pLocal2 = (*pLocal1)->p28;
    void* pLocal3 = pArg1->p18;
    int nLocal4 = pLocal2(pLocal1, pLocal3);
    if (nLocal4 != 1)
    {
        pArg1->n20 = nLocal4;
        return;
    }
    if (pArg1->p48 && *(int*)sub_0000000144B43B30(&pArg1->n50) != 3)
        return;
    pArg1->n20 = nLocal4;
}
