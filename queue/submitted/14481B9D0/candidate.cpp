// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14481B9D0;
struct Object_14481B9D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

void sub_000000014480F4A0(void*, void*, void*);   // 0x000000014480F4A0
void* sub_0000000144817620(void*);   // 0x0000000144817620

// 0x000000014481B9D0
void sub_000000014481B9D0(Object_14481B9D0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_0000000144817620(&pArg1->n28);
    sub_000000014480F4A0(pLocal1, &pArg1->n08, pLocal2);
}
