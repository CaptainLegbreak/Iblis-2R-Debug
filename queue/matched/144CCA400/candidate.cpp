// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144CCA400;
struct Object_144CCA400_1;
struct Object_144CCA400_1
{
    virtual void* Slot0();
};
struct Object_144CCA400
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2(int);
};

void sub_0000000144AB7040(void*, void*, void*);   // 0x0000000144AB7040
void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144CCA400
void sub_0000000144CCA400(int nArg1)
{
    Object_144CCA400* pLocal1 = (Object_144CCA400*)sub_0000000144B0C690();
    Object_144CCA400_1* pLocal2 = (Object_144CCA400_1*)pLocal1->Slot2(nArg1);
    if (!pLocal2)
        return;
    void* pLocal3 = pLocal2->Slot0();
    if (!pLocal3)
        return;
    sub_0000000144AB7040(pLocal3, (void*)-5341961344654508031LL, nullptr);
}
