// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141528DE0;
struct Object_141528DE0_1;
struct Object_141528DE0_1
{
    char _unk0x00[0xA4];
};
struct Object_141528DE0
{
    Object_141528DE0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_00000001414FC850(void*, void*, void*, unsigned char);   // 0x00000001414FC850
void* sub_000000014152B450(void*, void*);   // 0x000000014152B450
void sub_0000000141537EB0(void*);   // 0x0000000141537EB0

// 0x0000000141528DE0
void* sub_0000000141528DE0(void* pArg1, Object_141528DE0* pArg2)
{
    sub_000000014152B450(pArg1, pArg2);
    sub_0000000141537EB0(pArg1);
    unsigned char nLocal1;
    sub_00000001414FC850(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
