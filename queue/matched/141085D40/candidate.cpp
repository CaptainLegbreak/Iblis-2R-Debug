// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014108BC70(void*);   // 0x000000014108BC70
void* sub_000000014108BCD0(void*);   // 0x000000014108BCD0
void* sub_000000014108BED0(void*);   // 0x000000014108BED0
void* sub_000000014108BFF0(void*);   // 0x000000014108BFF0
void sub_000000014108D800(void*, void*, void*);   // 0x000000014108D800

// 0x0000000141085D40
void sub_0000000141085D40(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_000000014108BED0(sub_000000014108BCD0(pArg2));
    void* pLocal2 = sub_000000014108BFF0(sub_000000014108BCD0(pArg2));
    void* pLocal3 = sub_000000014108BC70(pArg1);
    sub_000000014108D800(pLocal3, pLocal2, pLocal1);
}
