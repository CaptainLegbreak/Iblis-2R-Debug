// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408870D0;
struct Object_1408870D0_1;
struct Object_1408870D0_2;
struct Object_1408870D0_2
{
    virtual void* Slot0(int);
};
struct Object_1408870D0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2();
};
struct Object_1408870D0
{
    char _unk0x00[0x8];
    Object_1408870D0_1* p08;                // 0x08
};

// 0x00000001408870D0
void sub_00000001408870D0(Object_1408870D0* pArg1)
{
    if (pArg1->p08)
    {
        Object_1408870D0_2* pLocal1 = (Object_1408870D0_2*)pArg1->p08->Slot2();
        void* pLocal2;
        if (pLocal1)
        {
            pLocal2 = pLocal1->Slot0(1);
            return;
        }
        pLocal2 = nullptr;
    }
}
