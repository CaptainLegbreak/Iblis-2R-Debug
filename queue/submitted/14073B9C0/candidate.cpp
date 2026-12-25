// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073B9C0;
struct Object_14073B9C0
{
    char _unk0x00[0xBC];
    float fBC;                              // 0xBC
};

float GetScale_14019F160();   // 0x000000014158F060

// 0x000000014073B9C0
float sub_000000014073B9C0(Object_14073B9C0* pArg1)
{
    return pArg1->fBC * GetScale_14019F160();
}
