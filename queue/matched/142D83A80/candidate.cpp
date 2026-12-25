// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D83A80;
struct Object_142D83A80
{
    char _unk0x00[0xB8];
    void* pB8;                              // 0xB8
};

float sub_0000000142B3E7A0(void*);   // 0x0000000142B3E7A0
bool sub_0000000142B45330(void*);   // 0x0000000142B45330

// 0x0000000142D83A80
bool sub_0000000142D83A80(void* pArg1, Object_142D83A80* pArg2)
{
    if (!pArg2->pB8)
    {
        bool bLocal1 = true;
        sub_0000000142B3E7A0(pArg2);
        return bLocal1;
    }
    bool bLocal2 = sub_0000000142B45330(pArg2->pB8);
    sub_0000000142B3E7A0(pArg2);
    return bLocal2;
}
