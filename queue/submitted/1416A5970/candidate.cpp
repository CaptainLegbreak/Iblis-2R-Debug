// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416A5970;
struct Object_1416A5970_1;
struct Object_1416A5970_1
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_1416A5970
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x387];
    Object_1416A5970_1 t430;                // 0x430
};

void sub_000000014051D480(void*);   // 0x000000014051D480
void sub_00000001406AC8E0(void*, void*);   // 0x00000001406AC8E0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x00000001416A5970
void sub_00000001416A5970(Object_1416A5970* pArg1, unsigned char nArg2)
{
    (&pArg1->t430)->Slot9(*(bool*)&nArg2);
    (&pArg1->t430)->Slot10(*(bool*)&nArg2);
    if (nArg2)
    {
        void* pLocal1 = (void*)TIME_GetNanoseconds();
        sub_00000001406AC8E0(&pArg1->nA8, &pLocal1);
        return;
    }
    sub_000000014051D480(&pArg1->nA8);
}
