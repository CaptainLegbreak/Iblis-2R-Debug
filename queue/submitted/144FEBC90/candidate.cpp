// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144FEBC90)(void*);
struct Object_144FEBC90;
struct Object_144FEBC90_1;
struct Object_144FEBC90_2;
struct Object_14500B6B0;
struct Object_144FEBC90_2
{
    void* _unk0x00[3];
};
struct Object_144FEBC90_1
{
    void* _unk0x00[3];
};
struct Object_144FEBC90
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};
struct Object_14500B6B0
{
    void* _unk0x00[2];
};

void* sub_000000014500B6B0(Object_14500B6B0*, void*);   // 0x000000014500B6B0
void sub_0000000145011DC0(void*);   // 0x0000000145011DC0
bool sub_0000000145013700(void*, void*);   // 0x0000000145013700
void* sub_00000001450151D0(void*);   // 0x00000001450151D0
void* sub_00000001450152B0(void*);   // 0x00000001450152B0
void* sub_000000014502B9F0(void*, void*);   // 0x000000014502B9F0
void* sub_0000000145032420(void*, void*);   // 0x0000000145032420

// 0x0000000144FEBC90
void sub_0000000144FEBC90(Object_144FEBC90* pArg1, Fn_144FEBC90 pArg2, void* pArg3)
{
    Object_14500B6B0 tLocal1;
    sub_000000014500B6B0(&tLocal1, pArg3);
    if (pArg1->p08)
        pArg2(pArg1->p08);
    pArg1->n30 = 1;
    void* pLocal2 = &pArg1->n10;
    Object_144FEBC90_1 tLocal3;
    sub_000000014502B9F0(pLocal2, &tLocal3);
    Object_144FEBC90_2 tLocal4;
    sub_0000000145032420(pLocal2, &tLocal4);
    for (; sub_0000000145013700(&tLocal3, &tLocal4); sub_00000001450152B0(&tLocal3))
    {
        void* pLocal5 = *(void**)sub_00000001450151D0(&tLocal3);
        pArg2(pLocal5);
    }
    pArg1->n30 = 0;
    sub_0000000145011DC0(&tLocal1);
}
