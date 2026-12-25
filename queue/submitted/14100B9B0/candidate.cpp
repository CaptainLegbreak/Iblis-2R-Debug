// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14100B9B0;
struct Object_14100B9B0_1;
struct Object_14100B9B0_1
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_14100B9B0
{
    void* _unk0x00[4];
};

void* sub_0000000140FFCEB0();   // 0x0000000140FFCEB0
void* sub_0000000141008800(void*, void*, int);   // 0x0000000141008800
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0

// 0x000000014100B9B0
void sub_000000014100B9B0(void* pArg1)
{
    Object_14100B9B0 tLocal1;
    Object_14100B9B0_1 tLocal2;
    tLocal2 = *(Object_14100B9B0_1*)sub_0000000141008800(&tLocal1, pArg1, 32);
    void* pLocal3 = sub_0000000140FFCEB0();
    sub_0000000142EF66F0(pLocal3, 1, tLocal2.p00, tLocal2.n10, tLocal2.n14);
}
