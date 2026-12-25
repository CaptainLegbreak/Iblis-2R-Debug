// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141087520;
struct Object_141087520
{
    unsigned char n00;                      // 0x00
};

void sub_0000000141085D40(void*, void*, unsigned char);   // 0x0000000141085D40
void* sub_000000014108BC70(void*);   // 0x000000014108BC70
void* sub_000000014108BCD0(void*);   // 0x000000014108BCD0

// 0x0000000141087520
void sub_0000000141087520(void* pArg1, void* pArg2)
{
    Object_141087520 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_000000014108BCD0(pArg2);
    void* pLocal5 = sub_000000014108BC70(pArg1);
    sub_0000000141085D40(pLocal5, pLocal4, nLocal3);
}
