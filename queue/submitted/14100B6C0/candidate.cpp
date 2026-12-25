// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14100B6C0;
struct Object_14100B6C0_1;
struct Object_14100B6C0_2;
struct Object_14100B6C0_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_14100B6C0_1
{
    char _unk0x00[0x18];
};
struct Object_14100B6C0
{
    char _unk0x00[0x40];
};

void* sub_0000000141008800(void*, void*, int);   // 0x0000000141008800
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0

// 0x000000014100B6C0
void sub_000000014100B6C0(void* pArg1, Object_14100B6C0* pArg2)
{
    Object_14100B6C0 tLocal1;
    tLocal1 = *pArg2;
    Object_14100B6C0_1 tLocal2;
    Object_14100B6C0_2 tLocal3;
    tLocal3 = *(Object_14100B6C0_2*)sub_0000000141008800(&tLocal2, &tLocal1, 64);
    sub_0000000142EF66F0(pArg1, 0, tLocal3.p00, tLocal3.n10, tLocal3.n14);
}
