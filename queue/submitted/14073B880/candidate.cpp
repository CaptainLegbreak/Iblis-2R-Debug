// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073B880;
struct Object_14073B880
{
    char _unk0x00[0xE8];
    float fE8;                              // 0xE8
};

float GetScale_14019F160();   // 0x000000014158F060

// 0x000000014073B880
float sub_000000014073B880(Object_14073B880* pArg1)
{
    return pArg1->fE8 * GetScale_14019F160();
}
