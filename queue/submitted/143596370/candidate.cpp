// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143596370;
struct Object_143596370_1;
struct Object_143596370_1
{
    virtual bool Slot0(void*, void*, int);
};
struct Object_143596370
{
    char _unk0x00[0x40];
    Object_143596370_1* p40;                // 0x40
};

// 0x0000000143596370
unsigned char sub_0000000143596370(Object_143596370* pArg1, void* pArg2, int nArg3)
{
    if (pArg1->p40)
        return pArg1->p40->Slot0(pArg1, pArg2, nArg3);
    return 0;
}
