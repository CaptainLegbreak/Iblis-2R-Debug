// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14037AB60;
struct Object_14037AB60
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
    virtual void* Slot11();
};

void* sub_0000000140367460(void*);   // 0x0000000140367460
void* sub_00000001415B9F50();   // 0x00000001415B9F50

// 0x000000014037AB60
void* sub_000000014037AB60(Object_14037AB60* pArg1)
{
    if (pArg1)
    {
        void* pLocal1 = sub_00000001415B9F50();
        void* pLocal2 = pArg1->Slot11();
        while (pLocal2)
        {
            if (pLocal2 == pLocal1)
                return pArg1;
            pLocal2 = sub_0000000140367460(pLocal2);
        }
    }
    return nullptr;
}
