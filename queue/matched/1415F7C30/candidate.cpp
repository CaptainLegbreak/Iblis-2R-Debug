// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F7C30;
struct Object_1415F7C30
{
    char _unk0x00[0xA3C];
    int nA3C;                               // 0xA3C
};

float GetScale_14019F160();   // 0x000000014158F060

// 0x00000001415F7C30
int sub_00000001415F7C30(Object_1415F7C30* pArg1)
{
    float fLocal1 = (float)pArg1->nA3C;
    return (int)(fLocal1 * GetScale_14019F160());
}
