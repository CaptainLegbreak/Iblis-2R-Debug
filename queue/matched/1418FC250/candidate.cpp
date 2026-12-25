// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418FC250;
struct Object_1418FC250
{
    char _unk0x00[0xC78];
    void* pC78;                             // 0xC78
};

void* sub_00000001419023A0(void*);   // 0x00000001419023A0

// 0x00000001418FC250
void* sub_00000001418FC250(Object_1418FC250* pArg1)
{
    void* pLocal1 = sub_00000001419023A0(pArg1->pC78);
    void* pLocal2 = pLocal1;
    return pLocal2;
}
