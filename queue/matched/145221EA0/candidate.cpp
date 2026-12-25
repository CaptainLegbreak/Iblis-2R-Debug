// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145221EA0)(void*, void*, void*, void*);
struct Object_14500B6B0;
struct Object_145221EA0;
struct Object_145221EA0_1;
struct Object_145221EA0_2;
struct Object_145221EA0_2
{
    void* _unk0x00[4];
};
struct Object_145221EA0_1
{
    void* _unk0x00[3];
};
struct Object_145221EA0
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
bool sub_0000000145225F10(void*, void*);   // 0x0000000145225F10
void* sub_0000000145226510(void*);   // 0x0000000145226510
void* sub_00000001452265A0(void*);   // 0x00000001452265A0
void* sub_000000014522C520(void*, void*);   // 0x000000014522C520
void* sub_000000014522CED0(void*, void*);   // 0x000000014522CED0

// 0x0000000145221EA0
void sub_0000000145221EA0(Object_145221EA0* pArg1, Fn_145221EA0 pArg2, void* pArg3, void** pArg4, void** pArg5, void* pArg6)
{
    Object_14500B6B0 tLocal1;
    sub_000000014500B6B0(&tLocal1, pArg3);
    if (pArg1->p08)
    {
        void* pLocal2 = pArg1->p08;
        pArg2(pLocal2, *pArg4, *pArg5, pArg6);
    }
    pArg1->n30 = 1;
    void* pLocal3 = &pArg1->n10;
    Object_145221EA0_1 tLocal4;
    sub_000000014522C520(pLocal3, &tLocal4);
    Object_145221EA0_2 tLocal5;
    sub_000000014522CED0(pLocal3, &tLocal5);
    for (; sub_0000000145225F10(&tLocal4, &tLocal5); sub_00000001452265A0(&tLocal4))
    {
        void* pLocal6 = *(void**)sub_0000000145226510(&tLocal4);
        pArg2(pLocal6, *pArg4, *pArg5, pArg6);
    }
    pArg1->n30 = 0;
    sub_0000000145011DC0(&tLocal1);
}
