// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145241230)(void*, void*, void*, void*, void*);
struct Object_14500B6B0;
struct Object_145241230;
struct Object_145241230_1;
struct Object_145241230_2;
struct Object_145241230_2
{
    void* _unk0x00[4];
};
struct Object_145241230_1
{
    void* _unk0x00[3];
};
struct Object_145241230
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
bool sub_000000014524FD80(void*, void*);   // 0x000000014524FD80
void* sub_0000000145250640(void*);   // 0x0000000145250640
void* sub_0000000145250690(void*);   // 0x0000000145250690
void* sub_0000000145262A00(void*, void*);   // 0x0000000145262A00
void* sub_0000000145263880(void*, void*);   // 0x0000000145263880

// 0x0000000145241230
void sub_0000000145241230(Object_145241230* pArg1, Fn_145241230 pArg2, void* pArg3, void** pArg4, void** pArg5, void** pArg6, void** pArg7)
{
    Object_14500B6B0 tLocal1;
    sub_000000014500B6B0(&tLocal1, pArg3);
    if (pArg1->p08)
    {
        void* pLocal2 = pArg1->p08;
        pArg2(pLocal2, *pArg4, *pArg5, *pArg6, *pArg7);
    }
    pArg1->n30 = 1;
    void* pLocal3 = &pArg1->n10;
    Object_145241230_1 tLocal4;
    sub_0000000145262A00(pLocal3, &tLocal4);
    Object_145241230_2 tLocal5;
    sub_0000000145263880(pLocal3, &tLocal5);
    for (; sub_000000014524FD80(&tLocal4, &tLocal5); sub_0000000145250690(&tLocal4))
    {
        void* pLocal6 = *(void**)sub_0000000145250640(&tLocal4);
        pArg2(pLocal6, *pArg4, *pArg5, *pArg6, *pArg7);
    }
    pArg1->n30 = 0;
    sub_0000000145011DC0(&tLocal1);
}
