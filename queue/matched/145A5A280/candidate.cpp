// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A5A280;
struct Object_145A5A280
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x57];
    unsigned char n80;                      // 0x80
};

extern char g_0000000149552517[];   // 0x0000000149552517
void* sub_000000014382D140(void*, void*);   // 0x000000014382D140
void* sub_0000000143935050(void*, void*);   // 0x0000000143935050
void sub_0000000145A5A320(void*, void*);   // 0x0000000145A5A320
void sub_0000000145A5AFA0(void*, void*);   // 0x0000000145A5AFA0
void sub_0000000145A5B0A0(void*, void*);   // 0x0000000145A5B0A0

// 0x0000000145A5A280
void sub_0000000145A5A280(Object_145A5A280* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p20 = pArg2;
    pArg1->n80 = 0;
    sub_0000000143935050(&pArg1->n28, g_0000000149552517);
    sub_0000000145A5AFA0(pArg1, pArg3);
    sub_0000000145A5A320(pArg1, pArg3);
    sub_0000000145A5B0A0(pArg1, pArg3);
    sub_000000014382D140(pArg1->p20, (void*)"\n");
    pArg1->p20 = nullptr;
}
