// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14346CBF0;
struct Object_14346CBF0_1;
struct Object_14346CBF0_2;
struct Object_14346CBF0_2
{
    char _unk0x00[0x18];
    Object_14346CBF0_2* p18;                // 0x18
    char _unk0x20[0x4C];
    int n6C;                                // 0x6C
};
struct Object_14346CBF0_1
{
    char _unk0x00[0x6C];
    int n6C;                                // 0x6C
};
struct Object_14346CBF0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    Object_14346CBF0_2* p18;                // 0x18
    Object_14346CBF0_1* p20;                // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3F];
    unsigned char n68;                      // 0x68
};

void sub_000000014349F530(void**);   // 0x000000014349F530
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014346CBF0
void sub_000000014346CBF0(Object_14346CBF0* pArg1)
{
    sub_000000014349F530((void**)(&pArg1->n28));
    if (pArg1->p00 && (void*)pArg1->p00 != (void*)(&pArg1->n68))
        sub_000000014533DB30(pArg1->p00);
    if (pArg1->p08)
        sub_000000014533DB30(pArg1->p08);
    if (pArg1->p20)
        --pArg1->p20->n6C;
    Object_14346CBF0_2* pLocal1 = pArg1->p18;
    if (pLocal1)
    {
        while (pLocal1->p18)
        {
            pLocal1 = pLocal1->p18;
        }
        --pLocal1->n6C;
    }
    sub_000000014533DB30(pArg1);
}
