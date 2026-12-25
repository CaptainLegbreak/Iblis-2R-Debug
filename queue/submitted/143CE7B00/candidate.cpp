// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE7B00;
struct Object_143CE7B00
{
    char _unk0x00[0xAD18];
    void* pAD18;                            // 0xAD18
    unsigned char nAD20;                    // 0xAD20
};

// 0x0000000143CE7B00
bool sub_0000000143CE7B00(Object_143CE7B00* pArg1)
{
    return pArg1->nAD20 || pArg1->pAD18;
}
