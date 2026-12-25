// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_144F0B880;
struct Object_144F0DF80;
struct Object_144F0B880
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
    char _unk0x08[0x220];
    unsigned char n228;                     // 0x228
};

void sub_0000000144F0B740(void*, unsigned char, void*, void*);   // 0x0000000144F0B740
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144F0DF20(void*);   // 0x0000000144F0DF20
bool sub_0000000144F0DF80(Object_144F0DF80*);   // 0x0000000144F0DF80
void sub_0000000144F0DFC0(void*);   // 0x0000000144F0DFC0

// 0x0000000144F0B880
void sub_0000000144F0B880(Object_144F0B880* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    switch (Byte(nArg2))
    {
    case Byte(10):
        sub_0000000144F0DFC0(&pArg1->n228);
        break;
    case Byte(9):
        if (sub_0000000144F0DF80((Object_144F0DF80*)(&pArg1->n228)))
        {
            sub_0000000144F0DF20(&pArg1->n228);
            sub_0000000144F0B740(pArg1, 10, pArg3, pArg4);
        }
        break;
    case Byte(8):
        pArg1->Slot11();
    }
}
