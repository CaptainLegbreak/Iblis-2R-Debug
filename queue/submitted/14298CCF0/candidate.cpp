// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298CCF0;
struct Object_14298CCF0
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
};

void* sub_000000014298B290(void*, float, float, float, float);   // 0x000000014298B290

// 0x000000014298CCF0
void* sub_000000014298CCF0(Object_14298CCF0* pArg1, void* pArg2)
{
    sub_000000014298B290(pArg2, pArg1->f10, pArg1->f14, pArg1->f10 + pArg1->f18, pArg1->f14 + pArg1->f1C);
    return pArg2;
}
