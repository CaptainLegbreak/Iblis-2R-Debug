// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14543B480;
struct Object_14543B480_1;
struct Object_14543B480_1
{
    void* p00;                              // 0x00
    Object_14543B480* p08;                  // 0x08
};
struct Object_14543B480
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014541DC70(void*);   // 0x000000014541DC70
void* sub_0000000145440F20(void*, void*);   // 0x0000000145440F20
void* sub_0000000145440F90(void*);   // 0x0000000145440F90
void sub_00000001454442A0(void*);   // 0x00000001454442A0
void sub_0000000145457B30(void*, void*);   // 0x0000000145457B30

// 0x000000014543B480
void* sub_000000014543B480(void* pArg1)
{
    void* pLocal1 = operator new(184);
    Object_14543B480* pLocal2 = pLocal1 ? (Object_14543B480*)sub_000000014541DC70(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_14543B480_1 tLocal4;
    sub_0000000145440F90(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000145457B30(&tLocal4, pLocal3);
    sub_0000000145440F20(pArg1, &tLocal4);
    sub_00000001454442A0(&tLocal4);
    return pArg1;
}
