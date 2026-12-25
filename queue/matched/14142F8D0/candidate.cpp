// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14142F8D0;
struct Object_14142F8D0_1;
struct Object_14142F8D0_1
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x47];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x9F];
};
struct Object_14142F8D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

extern Object_14142F8D0 g_0000000145EC1B90[];   // 0x0000000145EC1B90
extern Object_14142F8D0_1 g_000000014AAC3390[];   // 0x000000014AAC3390
void* sub_000000014142FE40(void*, void*);   // 0x000000014142FE40
void sub_0000000141430280(void*);   // 0x0000000141430280
void* sub_0000000141430430(void*, void*);   // 0x0000000141430430
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void sub_0000000142B657B0(void*, void*);   // 0x0000000142B657B0

// 0x000000014142F8D0
void sub_000000014142F8D0()
{
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        Object_14142F8D0* pLocal2 = &g_0000000145EC1B90[nLocal1];
        Object_14142F8D0_1* pLocal3 = &g_000000014AAC3390[nLocal1];
        void* pLocal4;
        sub_0000000141430430(&pLocal3->n80, sub_000000014142FE40(&pLocal4, pLocal2->p08));
        sub_0000000141430280(&pLocal4);
        void* pLocal5;
        sub_0000000141430430(&pLocal3->nC8, sub_000000014142FE40(&pLocal5, pLocal2->p10));
        sub_0000000141430280(&pLocal5);
        void* pLocal6 = sub_0000000142B63A00();
        sub_0000000142B657B0(pLocal6, pLocal3);
    }
}
