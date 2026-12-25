// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144D96790;
struct Object_144D96790_1;
struct Object_144D96790_1
{
    virtual void* Slot0();
};
struct Object_144D96790
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2(int);
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000144AB70E0(void*, void*, void*, void*);   // 0x0000000144AB70E0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144D99630(void*, int, int, void*);   // 0x0000000144D99630

// 0x0000000144D96790
void sub_0000000144D96790(int nArg1, void* pArg2, void* pArg3)
{
    Object_144D96790* pLocal1 = (Object_144D96790*)sub_0000000144B0C690();
    Object_144D96790_1* pLocal2 = (Object_144D96790_1*)pLocal1->Slot2(nArg1);
    if (!pLocal2)
        return;
    void* pLocal3 = pLocal2->Slot0();
    if (!pLocal3)
        return;
    void* pLocal4 = operator new(56);
    void* pLocal5 = pLocal4 ? sub_0000000144D99630(pLocal4, 0x1AE52686, 10, pArg2) : nullptr;
    sub_0000000144AB70E0(pLocal3, (void*)0x1AE526868000000A, pArg3, pLocal5);
}
