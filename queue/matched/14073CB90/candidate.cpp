// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073CB90;
struct Object_14073CB90
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
};

void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void sub_0000000140519BB0(void*, void*);   // 0x0000000140519BB0
void sub_000000014073C870(void*);   // 0x000000014073C870

// 0x000000014073CB90
void sub_000000014073CB90(Object_14073CB90* pArg1, void* pArg2)
{
    sub_0000000140519BB0(pArg1, pArg2);
    if (pArg1->n48)
    {
        void* pLocal1 = sub_000000014037A6E0(pArg2, pArg1->p40);
        long long nLocal2 = (long long)sub_0000000140396220(pLocal1);
        void* pLocal3 = sub_000000014037A6E0(pArg2, pArg1->p50);
        long long nLocal4 = (long long)sub_0000000140396220(pLocal3);
        if (!pArg1->n58 && nLocal2 >= 250 || pArg1->n58 && nLocal4 >= 100)
        {
            pArg1->p50 = pArg2;
            pArg1->n58 = 1;
            sub_000000014073C870(pArg1);
        }
    }
}
