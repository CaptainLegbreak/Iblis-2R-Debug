// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CCEC0;
struct Object_1457CCEC0_1;
struct Object_1457CCEC0_2;
struct Object_1457CCEC0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual bool Slot3();
};
struct Object_1457CCEC0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xA7];
    unsigned char nD0;                      // 0xD0
};
struct Object_1457CCEC0
{
    void* _unk0x00[2];
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_00000001457D0210(void*);   // 0x00000001457D0210

// 0x00000001457CCEC0
bool sub_00000001457CCEC0(Object_1457CCEC0_1* pArg1)
{
    Object_1457CCEC0 tLocal1;
    sub_0000000141062730(&tLocal1, &pArg1->n28);
    Object_1457CCEC0_2* pLocal2 = (Object_1457CCEC0_2*)sub_00000001457D0210(&pArg1->nD0);
    bool bLocal3 = pLocal2->Slot3();
    sub_0000000141066960(&tLocal1);
    return bLocal3;
}
