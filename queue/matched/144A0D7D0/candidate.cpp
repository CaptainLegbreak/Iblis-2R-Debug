// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A0D7D0;
struct Object_144A0D7D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_0000000144A01280(void*, void*);   // 0x0000000144A01280

// 0x0000000144A0D7D0
void sub_0000000144A0D7D0(Object_144A0D7D0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_0000000144817620(&pArg1->n08);
    sub_0000000144A01280(pLocal1, pLocal2);
}
