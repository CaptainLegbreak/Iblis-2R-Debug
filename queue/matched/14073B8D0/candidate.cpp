// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073B8D0;
struct Object_14073B8D0
{
    char _unk0x00[0xF0];
    float fF0;                              // 0xF0
};

float GetScale_14019F160();   // 0x000000014158F060

// 0x000000014073B8D0
float sub_000000014073B8D0(Object_14073B8D0* pArg1)
{
    return pArg1->fF0 * GetScale_14019F160();
}
