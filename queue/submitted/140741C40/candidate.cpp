// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140741C40;
struct Object_140741C40_1;
struct Object_140741C40_1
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
    virtual void Slot10(bool);
};
struct Object_140741C40
{
    char _unk0x00[0xBF0];
    Object_140741C40_1* pBF0;               // 0xBF0
    char _unk0xBF8[0x18];
    int nC10;                               // 0xC10
};

void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001407447A0(void*);   // 0x00000001407447A0

// 0x0000000140741C40
void* sub_0000000140741C40(Object_140741C40* pArg1)
{
    if (pArg1->pBF0)
    {
        pArg1->pBF0->Slot10(pArg1->nC10 > 0 ? true : false);
        if (pArg1->nC10 > 0)
        {
            void* pLocal1 = sub_00000001407447A0(pArg1->pBF0);
            int nLocal2 = pArg1->nC10;
            return sub_00000001404109E0(pLocal1, (void*)"%d", nLocal2);
        }
    }
}
