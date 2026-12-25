// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073BA40;
struct Object_14073BA40
{
    char _unk0x00[0xB8];
    float fB8;                              // 0xB8
};

float GetScale_14019F160();   // 0x000000014158F060

// 0x000000014073BA40
float sub_000000014073BA40(Object_14073BA40* pArg1)
{
    return pArg1->fB8 * GetScale_14019F160();
}
