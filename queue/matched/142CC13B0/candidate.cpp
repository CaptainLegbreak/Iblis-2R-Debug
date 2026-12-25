// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142CC13B0)(void*, void*);
struct Object_142CC13B0;
struct Object_142CC13B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000142C0E450(void*);   // 0x0000000142C0E450
void* sub_0000000142C0E460(void*);   // 0x0000000142C0E460
void* sub_0000000142CC2C60(void*);   // 0x0000000142CC2C60

// 0x0000000142CC13B0
void sub_0000000142CC13B0(Object_142CC13B0* pArg1, void* pArg2, void* pArg3)
{
    Fn_142CC13B0 pLocal1 = *(Fn_142CC13B0*)sub_0000000142CC2C60(&pArg1->n08);
    void* pLocal2 = *(void**)sub_0000000142C0E460(pArg3);
    void* pLocal3 = *(void**)sub_0000000142C0E450(pArg2);
    pLocal1(pLocal3, pLocal2);
}
