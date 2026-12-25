// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144FEBDB0)(void*, void*, void*);
struct Object_144FEBDB0;
struct Object_144FEBDB0_1;
struct Object_144FEBDB0_2;
struct Object_14500B6B0;
struct Object_144FEBDB0_2
{
    void* _unk0x00[4];
};
struct Object_144FEBDB0_1
{
    void* _unk0x00[3];
};
struct Object_144FEBDB0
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

// 0x0000000144FEBDB0
void sub_0000000144FEBDB0(Object_144FEBDB0* pArg1, Fn_144FEBDB0 pArg2, void* pArg3, void** pArg4, void** pArg5)
{
    Object_14500B6B0 tLocal1;
    sub_000000014500B6B0(&tLocal1, pArg3);
    if (pArg1->p08)
    {
        void* pLocal2 = pArg1->p08;
        pArg2(pLocal2, *pArg4, *pArg5);
    }
    pArg1->n30 = 1;
    void* pLocal3 = &pArg1->n10;
    Object_144FEBDB0_1 tLocal4;
    sub_000000014502B9F0(pLocal3, &tLocal4);
    Object_144FEBDB0_2 tLocal5;
    sub_0000000145032420(pLocal3, &tLocal5);
    for (; sub_0000000145013700(&tLocal4, &tLocal5); sub_00000001450152B0(&tLocal4))
    {
        void* pLocal6 = *(void**)sub_00000001450151D0(&tLocal4);
        pArg2(pLocal6, *pArg4, *pArg5);
    }
    pArg1->n30 = 0;
    sub_0000000145011DC0(&tLocal1);
}
