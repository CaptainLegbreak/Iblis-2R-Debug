// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2ItemAuraStrc;
struct D2ItemAuraStrc
{
    int nItemGUID;                      // 0x00
    char _unk0x04[0x8];
    int nSkill;                         // 0x0C
    char _unk0x10[0x4];
};
struct D2GameStrc
{
    char _unk0x00[0x1A900];
    unsigned char tItemAuras;           // 0x1A900
};

void* First(void*);   // 0x0000000140C74C10
void sub_0000000140C74C30(void*);   // 0x0000000140C74C30
void* End(void*);   // 0x0000000140C74CE0
void sub_0000000140E66160(void*, void*, int, int);   // 0x0000000140E66160
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140C6DC50
void sub_0000000140C6DC50(D2GameStrc* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->tItemAuras;
    D2ItemAuraStrc* pLocal2 = (D2ItemAuraStrc*)First(pLocal1);
    for (D2ItemAuraStrc* pLocal3 = (D2ItemAuraStrc*)End(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        D2ItemAuraStrc* pLocal4 = pLocal2;
        sub_0000000140E66160(pArg1, pArg2, pLocal4->nItemGUID, pLocal4->nSkill);
    }
    sub_0000000140C74C30(&pArg1->tItemAuras);
}
