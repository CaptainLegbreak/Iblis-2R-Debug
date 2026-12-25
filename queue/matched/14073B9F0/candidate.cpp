// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073B9F0;
struct Object_14073B9F0
{
    char _unk0x00[0xC0];
    float fC0;                              // 0xC0
};

float GetScale_14019F160();   // 0x000000014158F060

// 0x000000014073B9F0
float sub_000000014073B9F0(Object_14073B9F0* pArg1)
{
    return pArg1->fC0 * GetScale_14019F160();
}
