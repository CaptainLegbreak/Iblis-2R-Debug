// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073D6A0;
struct Object_14073D6A0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

bool sub_000000014073D760(void*);   // 0x000000014073D760

// 0x000000014073D6A0
void sub_000000014073D6A0(Object_14073D6A0* pArg1, void* pArg2)
{
    if (!sub_000000014073D760(pArg2))
        pArg1->n28 = 1;
}
