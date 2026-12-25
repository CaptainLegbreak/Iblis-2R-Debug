// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14168CDE0;
struct Object_14168CDE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x144F];
    unsigned char n1458;                    // 0x1458
};

extern unsigned char g_000000014AAE1D71;   // 0x000000014AAE1D71
void* sub_0000000141693910(void*);   // 0x0000000141693910

// 0x000000014168CDE0
void* sub_000000014168CDE0(Object_14168CDE0* pArg1)
{
    if (g_000000014AAE1D71)
        return sub_0000000141693910(&pArg1->n1458);
    else
        return sub_0000000141693910(&pArg1->n08);
}
