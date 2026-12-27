// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F3DB0;
struct Object_1432F3DB0_1;
struct Object_1432F3DB0_2;
struct Object_1432F3DB0_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1432F3DB0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F3DB0
{
    char _unk0x00[0x10];
    Object_1432F3DB0_1* p10;                // 0x10
};

void sub_0000000143300B50(void*, void*);   // 0x0000000143300B50

// 0x00000001432F3DB0
void sub_00000001432F3DB0(Object_1432F3DB0_2* pArg1, Object_1432F3DB0* bufferView_)
{
    Object_1432F3DB0* bufferView = bufferView_;
    if (bufferView)
    {
        if (bufferView->p10)
        {
            bufferView->p10->Slot2();
            bufferView->p10 = nullptr;
        }
        sub_0000000143300B50(pArg1->p10, bufferView);
    }
}
