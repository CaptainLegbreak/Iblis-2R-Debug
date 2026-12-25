// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DCCB0;
struct Object_1403DCCB0
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xCF8];
    void* pD00;                             // 0xD00
};

// 0x00000001403DCCB0
bool sub_00000001403DCCB0(Object_1403DCCB0* pArg1)
{
    return pArg1->pD00 == (void*)1 && !pArg1->ap00[0];
}
