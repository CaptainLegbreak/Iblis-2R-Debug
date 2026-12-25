// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403B7FE0_1;
struct Object_145151470;
struct Object_145151470
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x16F];
    unsigned char n268;                     // 0x268
};

void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
void* sub_0000000145155760(void*, void*, void*);   // 0x0000000145155760
void* sub_000000014515C850(void*, void*);   // 0x000000014515C850

// 0x0000000145151470
void sub_0000000145151470(Object_145151470* pArg1, void* pArg2)
{
    if (!*(unsigned char*)sub_000000014511DF30(&pArg1->nF8) || !*(unsigned char*)sub_000000014511DF30(&pArg1->nE8))
        return;
    void* pLocal1 = sub_00000001403B7FE0((Object_1403B7FE0_1*)(&pArg1->n268));
    void* pLocal2 = sub_00000001403B7FC0(&pArg1->n268);
    void* pLocal3 = sub_0000000145155760(pLocal2, pLocal1, pArg2);
    if (pLocal3 != sub_00000001403B7FE0((Object_1403B7FE0_1*)(&pArg1->n268)))
    {
        void* pLocal4 = &pArg1->n268;
        sub_000000014515C850(pLocal4, pLocal3);
    }
}
