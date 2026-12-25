// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430C65F0;
struct Object_1430C65F0
{
    virtual void Slot0();
    virtual void Slot1(void*, void*);
    virtual void Slot2();
    virtual void Slot3();
};

bool sub_00000001430C66A0(void*, void*);   // 0x00000001430C66A0
bool sub_00000001430C66E0(void*, void*);   // 0x00000001430C66E0
void sub_00000001430C8B20(void*, void*, void*);   // 0x00000001430C8B20
void sub_00000001430CA0D0(void*, void*);   // 0x00000001430CA0D0
void sub_00000001430CACF0(void*);   // 0x00000001430CACF0

// 0x00000001430C65F0
void sub_00000001430C65F0(Object_1430C65F0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001430C66A0(pArg1, pArg2))
    {
        pArg1->Slot3();
        pArg1->Slot1(pArg2, pArg3);
        return;
    }
    if (sub_00000001430C66E0(pArg1, pArg3))
    {
        sub_00000001430CACF0(pArg1);
        sub_00000001430CA0D0(pArg1, pArg3);
        sub_00000001430C8B20(pArg1, pArg2, pArg3);
    }
}
