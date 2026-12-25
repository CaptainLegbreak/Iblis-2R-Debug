// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140725050;
struct Object_140725050
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void* Slot19(void*, void*);
    char _unk0x08[0x53C];
    int n544;                               // 0x544
};

bool sub_0000000140536DC0();   // 0x0000000140536DC0
void* sub_000000014158F4B0();   // 0x000000014158F4B0
// iblis: differs its verified types are not declared in this unit
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0

// 0x0000000140725050
int sub_0000000140725050(Object_140725050* pArg1)
{
    int nLocal1 = -1;
    bool bLocal2 = sub_00000001415E72B0(pArg1);
    if (bLocal2)
    {
        if (sub_0000000140536DC0())
            nLocal1 = pArg1->n544;
        else
        {
            void* pLocal3 = sub_000000014158F4B0();
            void* pLocal4;
            nLocal1 = *(int*)pArg1->Slot19(&pLocal4, pLocal3);
        }
    }
    return nLocal1;
}
