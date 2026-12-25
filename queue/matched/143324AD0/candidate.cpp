// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143324AD0;
struct Object_143324AD0_1;
struct Object_143324AD0_2;
struct Object_143324AD0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_143324AD0_1
{
    char _unk0x00[0x10];
    Object_143324AD0_2* p10;                // 0x10
};
struct Object_143324AD0
{
    char _unk0x00[0x68];
    Object_143324AD0* p68;                  // 0x68
};

// 0x0000000143324AD0
void sub_0000000143324AD0(Object_143324AD0_1** pArg1, Object_143324AD0* pArg2)
{
    while (pArg2)
    {
        Object_143324AD0* pLocal1 = pArg2->p68;
        (*pArg1)->p10->Slot4(pArg2);
        pArg2 = pLocal1;
    }
}
