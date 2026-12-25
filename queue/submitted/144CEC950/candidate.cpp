// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144CEC950;
struct Object_144CEC950_1;
struct Object_144CEC950_1
{
    virtual void* Slot0();
};
struct Object_144CEC950
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2(int);
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000144AB70E0(void*, void*, void*, void*);   // 0x0000000144AB70E0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144CED070(void*, int, int, void*);   // 0x0000000144CED070

// 0x0000000144CEC950
void sub_0000000144CEC950(int nArg1, void* pArg2, void* pArg3)
{
    Object_144CEC950* pLocal1 = (Object_144CEC950*)sub_0000000144B0C690();
    Object_144CEC950_1* pLocal2 = (Object_144CEC950_1*)pLocal1->Slot2(nArg1);
    if (!pLocal2)
        return;
    void* pLocal3 = pLocal2->Slot0();
    if (!pLocal3)
        return;
    void* pLocal4 = operator new(56);
    void* pLocal5 = pLocal4 ? sub_0000000144CED070(pLocal4, 0x890AB85F, 2, pArg2) : nullptr;
    sub_0000000144AB70E0(pLocal3, (void*)-8571836220437430270LL, pArg3, pLocal5);
}
