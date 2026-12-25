// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408AE020;
struct Object_1408AE020_1;
struct Object_1408AE020_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual bool Slot8(void*);
};
struct Object_1408AE020
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual bool Slot8(void*);
};

bool sub_000000014158F0B0();   // 0x000000014158F0B0
void* sub_000000014158F760(void*);   // 0x000000014158F760
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0

// 0x00000001408AE020
bool sub_00000001408AE020(void* pArg1, void** pArg2)
{
    bool bLocal1 = false;
    if (sub_000000014158F0B0())
    {
        void* pLocal2 = sub_000000014158F760((void*)"HUDPanel");
        Object_1408AE020* pLocal3 = pLocal2 ? (Object_1408AE020*)sub_00000001415B16D0(pLocal2, (void*)"MiniMenu") : nullptr;
        bLocal1 = pLocal3 && pLocal3->Slot8(*pArg2);
    }
    else
    {
        void* pLocal4 = sub_000000014158F760((void*)"MiniMenuPanel");
        Object_1408AE020_1* pLocal5 = pLocal4 ? (Object_1408AE020_1*)sub_00000001415B16D0(pLocal4, (void*)"MiniBackground") : nullptr;
        bLocal1 = pLocal4 && pLocal5->Slot8(*pArg2);
    }
    return bLocal1;
}
