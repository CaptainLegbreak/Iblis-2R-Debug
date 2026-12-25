// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411AE5B0;
struct Object_1411AE5B0_1;
struct Object_1411AE5B0_2;
struct Object_1411AE5B0_3;
struct Object_14122DAD0_Arg2;
struct Object_14122DAD0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1411AE5B0_3
{
    void* _unk0x00[2];
};
struct Object_1411AE5B0_2
{
    void* _unk0x00[2];
};
struct Object_1411AE5B0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1411AE5B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

void sub_000000014122DAD0(void*, Object_14122DAD0_Arg2);   // 0x000000014122DAD0
void* sub_000000014129CCB0(void*, void*, unsigned char);   // 0x000000014129CCB0
void* sub_000000014129FFA0(void*, void*, void*);   // 0x000000014129FFA0
void* sub_00000001413D70C0(void*);   // 0x00000001413D70C0

// 0x00000001411AE5B0
void sub_00000001411AE5B0(Object_1411AE5B0* pArg1)
{
    void* pLocal1 = sub_00000001413D70C0(&pArg1->n10);
    Object_1411AE5B0_1 tLocal2 = {};
    void* pLocal3 = pArg1->p00;
    void* pLocal4;
    void* pLocal5 = sub_000000014129CCB0(pLocal3, &pLocal4, tLocal2.n00);
    Object_1411AE5B0_2 tLocal6;
    Object_1411AE5B0_3 tLocal7;
    tLocal7 = *(Object_1411AE5B0_3*)sub_000000014129FFA0(&tLocal6, pArg1, &pLocal1);
    sub_000000014122DAD0(pLocal5, *(Object_14122DAD0_Arg2*)(&tLocal7));
}
