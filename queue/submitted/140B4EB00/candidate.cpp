// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgLevelStrc;
struct D2DrlgLevelStrc
{
    char _unk0x00[0xB0];
    void* pB0;                              // 0xB0
};

void* sub_0000000140B50530(void*);   // 0x0000000140B50530
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B4EB00
void* sub_0000000140B4EB00(D2DrlgLevelStrc* pArg1)
{
    void* pLocal1 = sub_0000000140B50530(sub_0000000141A00380());
    pArg1->pB0 = pLocal1;
    return pLocal1;
}
