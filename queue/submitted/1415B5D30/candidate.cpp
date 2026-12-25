// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B5D30;
struct Object_1415B5D30
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
};

bool sub_000000014038FF10(void*);   // 0x000000014038FF10
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140488AC0(char*, char);   // 0x0000000140488AC0

// 0x00000001415B5D30
void sub_00000001415B5D30(Object_1415B5D30* pArg1, unsigned char nArg2)
{
    bool bLocal1 = sub_000000014038FF10(pArg1);
    sub_0000000140488AC0((char*)pArg1, nArg2);
    if (bLocal1 != nArg2)
    {
        if (nArg2)
        {
            pArg1->Slot6();
            return;
        }
        pArg1->Slot7();
    }
}
