// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14400D0A0;
struct Object_14400D0A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144008590(void*, void*);   // 0x0000000144008590
void* sub_000000014400D2D0(void*);   // 0x000000014400D2D0

// 0x000000014400D0A0
void* sub_000000014400D0A0(Object_14400D0A0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x430, pArg2);
    void* pLocal2 = sub_000000014400D2D0(&pArg1->n08);
    return sub_0000000144008590(pLocal1, pLocal2);
}
