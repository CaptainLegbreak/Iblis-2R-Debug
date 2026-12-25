// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C17FA0;
struct Object_140C17FA0
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* _unk0x18[4];
};

void MONSTERMODE_DropTreasure(void*, void*, int, void*);   // 0x0000000140C18790

// 0x0000000140C17FA0
void sub_0000000140C17FA0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_140C17FA0 tLocal1;
    tLocal1.p10 = pArg3;
    tLocal1.p08 = pArg2;
    unsigned char nLocal2 = 1;
    MONSTERMODE_DropTreasure(pArg1, pArg2, 1, &tLocal1);
}
