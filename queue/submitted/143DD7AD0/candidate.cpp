// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD7AD0;
struct Object_143DD7AD0_1;
struct Object_143DD7AD0_1
{
    char _unk0x00[0xEBC0];
};
struct Object_143DD7AD0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
    int n08;                                // 0x08
};

void* sub_0000000143CAA5C0(void*);   // 0x0000000143CAA5C0
float sub_0000000143CAD390(void*);   // 0x0000000143CAD390

// 0x0000000143DD7AD0
int sub_0000000143DD7AD0(Object_143DD7AD0* pArg1, void* pArg2)
{
    if (pArg2)
    {
        void* pLocal1 = pArg2;
        pArg1->Slot2(pLocal1);
    }
    else
    {
        Object_143DD7AD0_1 tLocal2;
        sub_0000000143CAA5C0(&tLocal2);
        pArg1->Slot2(&tLocal2);
        sub_0000000143CAD390(&tLocal2);
    }
    return pArg1->n08;
}
