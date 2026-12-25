// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14354BDC0;
struct Object_14354BDC0_1;
struct Object_14354BDC0_2;
struct Object_14354BDC0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_14354BDC0_1
{
    char _unk0x00[0xA00];
    Object_14354BDC0_2* pA00;               // 0xA00
};
struct Object_14354BDC0
{
    Object_14354BDC0_1** p00;               // 0x00
    char _unk0x08[0x40];
    void* p48;                              // 0x48
    char _unk0x50[0x1];
    unsigned char n51;                      // 0x51
    char _unk0x52[0x2];
    int n54;                                // 0x54
    char _unk0x58[0x20];
    void* p78;                              // 0x78
};

void sub_000000014354BAA0(void*, void*, unsigned char);   // 0x000000014354BAA0
void sub_000000014354BBE0(void*);   // 0x000000014354BBE0
void sub_000000014354BEC0(void*);   // 0x000000014354BEC0
bool sub_000000014354BF10(void*);   // 0x000000014354BF10
int sub_000000014354D830(int, int);   // 0x000000014354D830

// 0x000000014354BDC0
void sub_000000014354BDC0(Object_14354BDC0* pArg1, unsigned char nArg2)
{
    Object_14354BDC0* pLocal1 = pArg1;
    Object_14354BDC0_1** pLocal2 = pLocal1->p00;
    if (Byte(nArg2) != Byte(0))
    {
        sub_000000014354BAA0(pLocal2, pLocal1, nArg2);
        return;
    }
    if (pLocal1->p78 == pLocal1->p48 && sub_000000014354D830(pLocal1->n54, 2) == 2)
    {
        sub_000000014354BAA0(pLocal2, pLocal1, nArg2);
        return;
    }
    if (Byte(pLocal1->n51) == Byte(3))
    {
        nArg2 = sub_000000014354BF10(pLocal1);
        sub_000000014354BAA0(pLocal2, pLocal1, nArg2);
        return;
    }
    (*pLocal2)->pA00->Slot2((void*)sub_000000014354BEC0, pLocal1);
    sub_000000014354BBE0(pLocal2);
}
