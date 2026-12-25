// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143932A20;
struct Object_143932A20_1;
struct Object_143932A20_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    char _unk0x1A[0x6];
    unsigned char n20;                      // 0x20
};
struct Object_143932A20
{
    void* _unk0x00[1];
    Object_143932A20_1* p08;                // 0x08
};

void* sub_0000000143857DC0(void*);   // 0x0000000143857DC0
void sub_000000014392C720(void*, void*);   // 0x000000014392C720
void* sub_000000014392CD40(void*, void*);   // 0x000000014392CD40
void sub_000000014392CFD0(void*);   // 0x000000014392CFD0
void sub_000000014392D4B0(void*);   // 0x000000014392D4B0
void* sub_000000014392DAB0(void*);   // 0x000000014392DAB0
void sub_00000001439345E0(void*, void*, void*);   // 0x00000001439345E0
void* sub_0000000143934770(void*);   // 0x0000000143934770

// 0x0000000143932A20
void* sub_0000000143932A20(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143932A20 tLocal1;
    sub_000000014392CD40(&tLocal1, pArg1);
    sub_000000014392D4B0(&tLocal1);
    sub_00000001439345E0(pArg1, sub_0000000143857DC0(&tLocal1.p08->n20), sub_0000000143934770(pArg3));
    sub_000000014392C720(&tLocal1.p08->n00, &pArg2);
    sub_000000014392C720(&tLocal1.p08->n08, &pArg2);
    sub_000000014392C720(&tLocal1.p08->n10, &pArg2);
    tLocal1.p08->n18 = 0;
    tLocal1.p08->n19 = 0;
    void* pLocal2 = sub_000000014392DAB0(&tLocal1);
    sub_000000014392CFD0(&tLocal1);
    return pLocal2;
}
