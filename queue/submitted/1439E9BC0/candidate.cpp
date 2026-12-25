// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E9BC0;
struct Object_1439E9BC0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2();
};

bool sub_00000001439E9C20(void*);   // 0x00000001439E9C20
void* sub_00000001439E9C70(void*);   // 0x00000001439E9C70
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001439F4700();   // 0x00000001439F4700

// 0x00000001439E9BC0
bool sub_00000001439E9BC0(void* pArg1)
{
    if (sub_00000001439E9C20(pArg1))
        sub_00000001439F4700();
    Object_1439E9BC0* pLocal1 = (Object_1439E9BC0*)sub_00000001439E9C70(pArg1);
    return pLocal1->Slot2();
}
