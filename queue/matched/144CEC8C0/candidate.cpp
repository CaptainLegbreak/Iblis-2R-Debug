// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144CEC8C0;
struct Object_144CEC8C0_1;
struct Object_144CEC8C0_1
{
    virtual void* Slot0();
};
struct Object_144CEC8C0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2(int);
};

void sub_0000000144AB70E0(void*, void*, void*, void*);   // 0x0000000144AB70E0
void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144CEC8C0
void sub_0000000144CEC8C0(int nArg1, void* pArg2)
{
    Object_144CEC8C0* pLocal1 = (Object_144CEC8C0*)sub_0000000144B0C690();
    Object_144CEC8C0_1* pLocal2 = (Object_144CEC8C0_1*)pLocal1->Slot2(nArg1);
    if (!pLocal2)
        return;
    void* pLocal3 = pLocal2->Slot0();
    if (!pLocal3)
        return;
    sub_0000000144AB70E0(pLocal3, (void*)-8571836220437430271LL, pArg2, nullptr);
}
