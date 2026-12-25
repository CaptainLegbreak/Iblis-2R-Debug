// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14543B960;
struct Object_14543B960_1;
struct Object_14543B960_1
{
    void* p00;                              // 0x00
    Object_14543B960* p08;                  // 0x08
};
struct Object_14543B960
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014541DF20(void*);   // 0x000000014541DF20
void* sub_0000000145441340(void*, void*);   // 0x0000000145441340
void* sub_00000001454413B0(void*);   // 0x00000001454413B0
void sub_0000000145444420(void*);   // 0x0000000145444420
void sub_0000000145457B90(void*, void*);   // 0x0000000145457B90

// 0x000000014543B960
void* sub_000000014543B960(void* pArg1)
{
    void* pLocal1 = operator new(136);
    Object_14543B960* pLocal2 = pLocal1 ? (Object_14543B960*)sub_000000014541DF20(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_14543B960_1 tLocal4;
    sub_00000001454413B0(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000145457B90(&tLocal4, pLocal3);
    sub_0000000145441340(pArg1, &tLocal4);
    sub_0000000145444420(&tLocal4);
    return pArg1;
}
