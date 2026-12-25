// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144CCA320;
struct Object_144CCA320_1;
struct Object_144CCA320_1
{
    virtual void* Slot0();
};
struct Object_144CCA320
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2(int);
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000144AB7040(void*, void*, void*);   // 0x0000000144AB7040
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144CCAB70(void*, int, int, void*);   // 0x0000000144CCAB70

// 0x0000000144CCA320
void sub_0000000144CCA320(int nArg1, void* pArg2)
{
    Object_144CCA320* pLocal1 = (Object_144CCA320*)sub_0000000144B0C690();
    Object_144CCA320_1* pLocal2 = (Object_144CCA320_1*)pLocal1->Slot2(nArg1);
    if (!pLocal2)
        return;
    void* pLocal3 = pLocal2->Slot0();
    if (!pLocal3)
        return;
    void* pLocal4 = operator new(56);
    void* pLocal5 = pLocal4 ? sub_0000000144CCAB70(pLocal4, 0xB5DD8A75, 1, pArg2) : nullptr;
    sub_0000000144AB7040(pLocal3, (void*)-5341961344654508031LL, pLocal5);
}
