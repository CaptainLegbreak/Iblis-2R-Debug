// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F3CB0;
struct Object_1432F3CB0_1;
struct Object_1432F3CB0_2;
struct Object_1432F3CB0_3;
struct Object_1432F3CB0_4;
struct Object_1432F3CB0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1432F3CB0_3
{
    char _unk0x00[0x10];
    Object_1432F3CB0_4* p10;                // 0x10
};
struct Object_1432F3CB0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F3CB0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F3CB0
{
    char _unk0x00[0x10];
    Object_1432F3CB0_1* p10;                // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
    Object_1432F3CB0_2* ap28[1];            // 0x28
};

void sub_0000000143300AF0(void*, void*);   // 0x0000000143300AF0

// 0x00000001432F3CB0
void sub_00000001432F3CB0(Object_1432F3CB0_3* pArg1, Object_1432F3CB0* pArg2)
{
    Object_1432F3CB0* pLocal1 = pArg2;
    if (pLocal1)
    {
        if (pLocal1->p10)
        {
            pLocal1->p10->Slot2();
            pLocal1->p10 = nullptr;
        }
        for (unsigned int nLocal2 = 0; nLocal2 < 5; ++nLocal2)
        {
            if (pLocal1->ap28[(unsigned long long)nLocal2])
            {
                pLocal1->ap28[(unsigned long long)nLocal2]->Slot2();
                pLocal1->ap28[(unsigned long long)nLocal2] = nullptr;
            }
        }
        pArg1->p10->Slot4(pLocal1->p20);
        sub_0000000143300AF0(pArg1->p10, pLocal1);
    }
}
