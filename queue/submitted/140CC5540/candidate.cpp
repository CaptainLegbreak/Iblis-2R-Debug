// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct D2AiControlStrc
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};

D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0

// 0x0000000140CC5540
void* sub_0000000140CC5540(UNIT* pArg1)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg1);
    if (!pLocal1)
        return nullptr;
    return pLocal1->p50;
}
