// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FFAB80;
struct Object_142FFAB80
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0xC7];
    unsigned char n198;                     // 0x198
};

void sub_0000000142FFFD40(void*);   // 0x0000000142FFFD40
void Close(void*);   // 0x00000001430712C0

// 0x0000000142FFAB80
void sub_0000000142FFAB80(Object_142FFAB80* pArg1)
{
    sub_0000000142FFFD40(&pArg1->n198);
    Close(&pArg1->nD0);
}
