// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419807A0;
struct Object_1419807A0
{
    char _unk0x00[0x50];
};

float sub_00000001415A0560(void*);   // 0x00000001415A0560
void* sub_00000001419800F0(void*);   // 0x00000001419800F0
void* sub_0000000141980B90(void*, void*);   // 0x0000000141980B90
void* sub_0000000141981E70(void*, void*);   // 0x0000000141981E70

// 0x00000001419807A0
void sub_00000001419807A0(void* pArg1, void* pArg2)
{
    Object_1419807A0 tLocal1;
    sub_0000000141980B90(&tLocal1, sub_00000001419800F0(pArg1));
    sub_0000000141981E70(pArg1, sub_00000001419800F0(pArg2));
    sub_0000000141981E70(pArg2, sub_00000001419800F0(&tLocal1));
    sub_00000001415A0560(&tLocal1);
}
