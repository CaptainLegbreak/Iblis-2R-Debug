// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141614940;
struct Object_141614940
{
    char _unk0x00[0x570];
    unsigned char n570;                     // 0x570
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x0000000141614940
void* sub_0000000141614940(Object_141614940* pArg1, void* pArg2)
{
    return Erase(&pArg1->n570, pArg2);
}
