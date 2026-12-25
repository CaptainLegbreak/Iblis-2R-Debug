// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140558AB0;
struct Object_140558AB0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001405576E0(void*, void*);   // 0x00000001405576E0
void* sub_000000014055B0D0(void*);   // 0x000000014055B0D0
void sub_000000014055F450(void*);   // 0x000000014055F450
void* sub_000000014055F840(void*);   // 0x000000014055F840

// 0x0000000140558AB0
void sub_0000000140558AB0(Object_140558AB0* pArg1, void* pArg2)
{
    sub_000000014055F450(pArg1);
    void* pLocal1 = sub_000000014055F840(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)16, pLocal1);
    void* pLocal3 = sub_000000014055B0D0(pArg2);
    sub_00000001405576E0(pLocal2, pLocal3);
    pArg1->n10 = 1;
}
