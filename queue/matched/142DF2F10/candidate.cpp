// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF2F10;
struct Object_142DF2F10
{
    char _unk0x00[0x2B8];
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0x7];
    unsigned char n2C0;                     // 0x2C0
};

void* sub_0000000142DD9950(void*, void*);   // 0x0000000142DD9950
bool sub_0000000142DF3370(void*, void*, void*);   // 0x0000000142DF3370

// 0x0000000142DF2F10
bool sub_0000000142DF2F10(Object_142DF2F10* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    return sub_0000000142DF3370(&pArg1->n2C0, sub_0000000142DD9950(pLocal2, &pArg1->n2B8), pArg2);
}
