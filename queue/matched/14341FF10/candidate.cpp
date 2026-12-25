// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341FF10;
struct Object_14341FF10_1;
struct Object_14341FF10_1
{
    virtual void* Slot0(int);
    virtual void Slot1();
    virtual void Slot2();
    virtual bool Slot3(void*);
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
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22(void*);
};
struct Object_14341FF10
{
    virtual void* Slot0(int);
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void* Slot4(void*);
};

char sub_000000014341EC50(int);   // 0x000000014341EC50
void* sub_000000014341F930(void*, int, void*, void*);   // 0x000000014341F930
char sub_00000001434216F0(int);   // 0x00000001434216F0

// 0x000000014341FF10
bool sub_000000014341FF10(void* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    if (sub_000000014341EC50(*pArg4))
        return false;
    bool bLocal1 = false;
    Object_14341FF10* pLocal2 = nullptr;
    Object_14341FF10_1* pLocal3 = nullptr;
    pLocal2 = (Object_14341FF10*)sub_000000014341F930(pArg1, 0, pArg3, pArg4);
    pLocal3 = (Object_14341FF10_1*)pLocal2->Slot4(pArg4);
    if (sub_00000001434216F0(*pArg4))
    {
        pLocal3->Slot22(pArg2);
        bLocal1 = pLocal3->Slot3(pArg4);
    }
    Object_14341FF10_1* pLocal4 = pLocal3;
    void* pLocal5;
    if (pLocal4)
        pLocal5 = pLocal4->Slot0(1);
    else
        pLocal5 = nullptr;
    Object_14341FF10* pLocal6 = pLocal2;
    void* pLocal7;
    if (pLocal6)
        pLocal7 = pLocal6->Slot0(1);
    else
        pLocal7 = nullptr;
    return bLocal1;
}
