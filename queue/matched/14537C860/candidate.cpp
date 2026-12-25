// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14537C860;
struct Object_14537C860_1;
struct Object_14537C860_1
{
    void* p00;                              // 0x00
    Object_14537C860* p08;                  // 0x08
};
struct Object_14537C860
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145377ED0(void*);   // 0x0000000145377ED0
void* sub_000000014537D8F0(void*, void*);   // 0x000000014537D8F0
void* sub_000000014537D960(void*);   // 0x000000014537D960
void sub_000000014537E290(void*);   // 0x000000014537E290
void sub_0000000145381240(void*, void*);   // 0x0000000145381240

// 0x000000014537C860
void* sub_000000014537C860(void* pArg1)
{
    void* pLocal1 = operator new(72);
    Object_14537C860* pLocal2 = pLocal1 ? (Object_14537C860*)sub_0000000145377ED0(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_14537C860_1 tLocal4;
    sub_000000014537D960(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000145381240(&tLocal4, pLocal3);
    sub_000000014537D8F0(pArg1, &tLocal4);
    sub_000000014537E290(&tLocal4);
    return pArg1;
}
