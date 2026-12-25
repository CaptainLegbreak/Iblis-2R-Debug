// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073B850;
struct Object_14073B850
{
    char _unk0x00[0xEC];
    float fEC;                              // 0xEC
};

float GetScale_14019F160();   // 0x000000014158F060

// 0x000000014073B850
float sub_000000014073B850(Object_14073B850* pArg1)
{
    return pArg1->fEC * GetScale_14019F160();
}
