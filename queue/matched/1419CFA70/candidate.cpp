// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419CFA70;
struct Object_1419CFA70
{
    char _unk0x00[0x540];
    unsigned char n540;                     // 0x540
};

void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
void* sub_0000000140F67C50(void*, void*);   // 0x0000000140F67C50

// 0x00000001419CFA70
void sub_00000001419CFA70(Object_1419CFA70* pArg1, void* pArg2)
{
    sub_0000000140F67C50(&pArg1->n540, pArg2);
    sub_0000000140386DF0(pArg2);
}
