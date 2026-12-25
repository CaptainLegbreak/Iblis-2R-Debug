// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F7480;
struct Object_1431F7480
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual int Slot4();
    char _unk0x08[0x40];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
    unsigned char n59;                      // 0x59
};

void sub_00000001431F75C0(void*, void*, void*, void*);   // 0x00000001431F75C0
void sub_00000001431F7610(void*, void*, void*);   // 0x00000001431F7610
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x00000001431F7480
void* sub_00000001431F7480(Object_1431F7480* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->Slot4() == -1)
        return nullptr;
    if (pArg1->n59)
    {
        void* pLocal1 = pArg1->p48;
        sub_00000001437D56D0(pLocal1);
    }
    if (!pArg3)
    {
        pArg1->p48 = &pArg1->n58;
        pArg1->n59 = 0;
        pArg1->p50 = nullptr;
    }
    else
    {
        if (pArg2)
        {
            pArg1->p48 = pArg2;
            pArg1->n59 = 0;
        }
        else
        {
            pArg1->p48 = nullptr;
            pArg1->n59 = 1;
        }
        pArg1->p50 = pArg3;
    }
    sub_00000001431F75C0(pArg1, nullptr, nullptr, nullptr);
    sub_00000001431F7610(pArg1, nullptr, nullptr);
    return pArg1;
}
