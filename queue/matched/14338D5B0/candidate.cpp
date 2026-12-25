// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14338D5B0;
struct Object_14338D5B0_1;
struct Object_14338D5B0_2;
struct Object_14338D5B0_3;
struct Object_14338D5B0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_14338D5B0_2
{
    void* _unk0x00[2];
};
struct Object_14338D5B0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_14338D5B0
{
    char _unk0x00[0x30];
    Object_14338D5B0_3* p30;                // 0x30
    char _unk0x38[0x8];
    Object_14338D5B0_1* p40;                // 0x40
    void* p48;                              // 0x48
};

void* sub_0000000143399810(void*, void*);   // 0x0000000143399810
extern "C" __declspec(dllimport) void CloseHandle(void*);

// 0x000000014338D5B0
void sub_000000014338D5B0(Object_14338D5B0* pArg1)
{
    if (pArg1->p40)
    {
        Object_14338D5B0_2 tLocal1;
        sub_0000000143399810(pArg1, &tLocal1);
        if (pArg1->p40)
        {
            pArg1->p40->Slot2();
            pArg1->p40 = nullptr;
        }
    }
    if (pArg1->p48)
    {
        CloseHandle(pArg1->p48);
        pArg1->p48 = nullptr;
    }
    if (pArg1->p30)
    {
        pArg1->p30->Slot2();
        pArg1->p30 = nullptr;
    }
}
