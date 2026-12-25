// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14317A100;
struct Object_14317A100_1;
struct Object_14317A100_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_14317A100
{
    char _unk0x00[0x310];
};
struct Buffer
{
    char _unk0x00[0x30];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(void*, void*);   // 0x00000001403363A0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001419B0520(void*, void*);   // 0x00000001419B0520

// 0x000000014317A100
void sub_000000014317A100(Object_14317A100_1** pArg1, void* pArg2)
{
    Object_14317A100 tLocal1;
    sub_00000001419B0520(&tLocal1, pArg2);
    void* pLocal2 = &(*pArg1)->n58;
    Buffer tLocal3;
    int nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)(&tLocal1), (unsigned long long)sub_0000000140335370(&nLocal4));
    sub_00000001403363A0(pLocal2, &tLocal3);
    FreeBuffer(tLocal3);
}
