// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14161DF40;
struct Object_14161DF40_1;
struct Object_14161EA50;
struct Object_14161FCD0;
struct Object_14161DF40_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_14161DF40
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_14161EA50
{
    char _unk0x00[0x14F1];
    unsigned char n14F1;                    // 0x14F1
    char _unk0x14F2[0xE];
    Object_14161DF40 t1500;                 // 0x1500
    char _unk0x1508[0xB88];
    Object_14161DF40_1 t2090;               // 0x2090
};

void sub_0000000141603480(void*);   // 0x0000000141603480
void sub_000000014161EA50(Object_14161EA50*);   // 0x000000014161EA50
bool sub_000000014161FCD0(Object_14161FCD0*);   // 0x000000014161FCD0

// 0x000000014161DF40
void sub_000000014161DF40(Object_14161EA50* pArg1)
{
    (&pArg1->t1500)->Slot2();
    (&pArg1->t2090)->Slot2();
    if (pArg1->n14F1 == 1 && !sub_000000014161FCD0((Object_14161FCD0*)(&pArg1->t2090)) && !sub_000000014161FCD0((Object_14161FCD0*)(&pArg1->t1500)))
    {
        pArg1->n14F1 = 0;
        sub_000000014161EA50(pArg1);
    }
    sub_0000000141603480(pArg1);
}
