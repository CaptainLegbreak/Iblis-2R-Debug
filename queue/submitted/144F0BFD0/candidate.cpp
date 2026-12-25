// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F0BFD0;
struct Object_144F0BFD0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5();
    char _unk0x08[0x138];
    int n140;                               // 0x140
};

int sub_0000000144F0B9C0(void*, void*);   // 0x0000000144F0B9C0
int sub_0000000144F0BC80(void*, void*);   // 0x0000000144F0BC80
int sub_0000000144F0C090(void*, void*);   // 0x0000000144F0C090

// 0x0000000144F0BFD0
int sub_0000000144F0BFD0(Object_144F0BFD0* pArg1, unsigned char* pArg2)
{
    *pArg2 = 1;
    switch (pArg1->n140)
    {
    case 0:
    case 2:
        if (pArg1->Slot5())
            return sub_0000000144F0B9C0(pArg1, pArg2);
        else
            return sub_0000000144F0BC80(pArg1, pArg2);
        break;
    case 1:
        return sub_0000000144F0C090(pArg1, pArg2);
    case 3:
        return 1;
    case 4:
        return 2;
    }
    return 0;
}
