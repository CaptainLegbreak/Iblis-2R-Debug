// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14385FA80;
struct Object_14385FA80_1;
struct Object_14385FA80_1
{
    char _unk0x00[0x40];
};
struct Object_14385FA80
{
    char _unk0x00[0x28];
};

void* sub_000000014385F3D0(void*, void*, float);   // 0x000000014385F3D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143860770(void*, void*);   // 0x0000000143860770
void sub_00000001438611E0(void*, void*, unsigned char);   // 0x00000001438611E0

// 0x000000014385FA80
void* sub_000000014385FA80(void* pArg1, void* pArg2, float fArg3)
{
    Object_14385FA80 tLocal1;
    Object_14385FA80* pLocal2 = &tLocal1;
    Object_14385FA80_1 tLocal3;
    sub_00000001438611E0(sub_000000014385F3D0(&tLocal3, sub_0000000143860770(pLocal2, pArg2), fArg3), pArg1, 0);
    return pArg1;
}
