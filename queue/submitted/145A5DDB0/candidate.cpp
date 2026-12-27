// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A5DDB0;
struct Object_145A5DDB0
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
    char _unk0x59[0x1];
    unsigned char n5A;                      // 0x5A
};

void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000145A5DEF0(void*, void*, void*, void*);   // 0x0000000145A5DEF0
void sub_0000000145A5DF40(void*, void*, void*);   // 0x0000000145A5DF40

// 0x0000000145A5DDB0
void* sub_0000000145A5DDB0(Object_145A5DDB0* pArg1, void* s, void* n)
{
    if (pArg1->Slot4() == -1)
        return nullptr;
    if (pArg1->n5A)
    {
        void* pLocal1 = pArg1->p48;
        sub_00000001437D56D0(pLocal1);
    }
    if (!n)
    {
        pArg1->p48 = &pArg1->n58;
        pArg1->n5A = 0;
        pArg1->p50 = nullptr;
    }
    else
    {
        if (s)
        {
            pArg1->p48 = s;
            pArg1->n5A = 0;
        }
        else
        {
            pArg1->p48 = nullptr;
            pArg1->n5A = 1;
        }
        pArg1->p50 = n;
    }
    sub_0000000145A5DEF0(pArg1, nullptr, nullptr, nullptr);
    sub_0000000145A5DF40(pArg1, nullptr, nullptr);
    return pArg1;
}
