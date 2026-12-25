// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073B970;
struct Object_14073B970
{
    char _unk0x00[0x90];
    float f90;                              // 0x90
};

float GetScale_14019F160();   // 0x000000014158F060

// 0x000000014073B970
float sub_000000014073B970(Object_14073B970* pArg1)
{
    return pArg1->f90 * GetScale_14019F160();
}
