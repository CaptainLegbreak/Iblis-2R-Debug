// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14498D2C0;
struct Object_14498D2C0_1;
struct Object_14498D2C0_1
{
    char _unk0x00[0x28];
};
struct Object_14498D2C0
{
    void* _unk0x00[7];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
void sub_000000014498EEF0(void*, void*);   // 0x000000014498EEF0
void* sub_00000001449A06F0(void*, void*);   // 0x00000001449A06F0
void* sub_00000001449BC7B0(void*, void*, void*, void*);   // 0x00000001449BC7B0
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x000000014498D2C0
void sub_000000014498D2C0(void* pArg1, void* pArg2)
{
    Object_14498D2C0 tLocal1;
    Object_14498D2C0* pLocal2 = &tLocal1;
    void* pLocal3 = pArg1;
    void* pLocal4 = (void*)sub_000000014498EEF0;
    Object_14498D2C0_1 tLocal5;
    sub_00000001449A06F0(&tLocal5, sub_00000001449BC7B0(pLocal2, &pLocal4, &pLocal3, pArg2));
    sub_0000000144A13030(pArg1, &tLocal5);
    sub_0000000140356920(&tLocal5);
}
