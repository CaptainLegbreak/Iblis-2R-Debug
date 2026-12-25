// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_145151310)(void*, void*, void*, double);
struct Object_145151310;
struct Object_145151310_1;
struct Object_145151310_2;
struct Object_145151310_3;
struct Object_145151310_3
{
    char _unk0x00[0x18];
};
struct Object_145151310_2
{
    virtual void Slot0();
    virtual void* Slot1();
};
struct Object_145151310_1
{
    char _unk0x00[0x18];
    Fn_145151310 p18;                       // 0x18
};
struct Object_145151310
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0xFF];
    unsigned char n1F8;                     // 0x1F8
};

void* sub_000000014511DF30(void*);   // 0x000000014511DF30
void sub_00000001451577F0(void*);   // 0x00000001451577F0
void* sub_0000000145158420(void*);   // 0x0000000145158420
bool sub_000000014515C970(void*);   // 0x000000014515C970

// 0x0000000145151310
unsigned char sub_0000000145151310(Object_145151310* pArg1, Object_145151310_2* pArg2, double dArg3)
{
    if (!*(unsigned char*)sub_000000014511DF30(&pArg1->nF8) || !*(unsigned char*)sub_000000014511DF30(&pArg1->nE8))
        return 0;
    Object_145151310_1** pLocal1 = (Object_145151310_1**)sub_0000000145158420(&pArg1->n1F8);
    Fn_145151310 pLocal2 = (*pLocal1)->p18;
    void* pLocal3 = pArg2->Slot1();
    Object_145151310_3 tLocal4;
    bool bLocal5 = sub_000000014515C970(pLocal2(pLocal1, &tLocal4, pLocal3, dArg3));
    sub_00000001451577F0(&tLocal4);
    return bLocal5;
}
