// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14326DA10)(void*, void*, int, void*, void*, void*);
struct Object_14326DA10;
struct Object_14326DA10_1;
struct TT_FaceRec_;
struct Object_14326DA10_1
{
    char _unk0x00[0x8];
    Fn_14326DA10 p08;                       // 0x08
};
struct Object_14326DA10
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x84];
    void* p98;                              // 0x98
    char _unk0xA0[0x238];
    Object_14326DA10_1* p2D8;               // 0x2D8
};

void* sub_000000014326D9E0(TT_FaceRec_*, int);   // 0x000000014326D9E0

// 0x000000014326DA10
void sub_000000014326DA10(Object_14326DA10** pArg1, void* pArg2)
{
    Object_14326DA10* pLocal1 = *pArg1;
    void* pLocal2 = pLocal1->p98;
    Object_14326DA10_1* pLocal3 = pLocal1->p2D8;
    pArg2 = pArg2;
    pLocal3->p08(pLocal2, pArg1, pLocal1->n10, (void*)sub_000000014326D9E0, nullptr, pLocal1);
}
