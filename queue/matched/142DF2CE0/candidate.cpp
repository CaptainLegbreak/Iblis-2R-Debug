// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF2CE0;
struct Object_142DF2CE0
{
    char _unk0x00[0x438];
    unsigned char n438;                     // 0x438
    char _unk0x439[0x7];
    unsigned char n440;                     // 0x440
};

void* sub_0000000142DD9950(void*, void*);   // 0x0000000142DD9950
bool sub_0000000142DF33B0(void*, void*, void*);   // 0x0000000142DF33B0

// 0x0000000142DF2CE0
bool sub_0000000142DF2CE0(Object_142DF2CE0* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    return sub_0000000142DF33B0(&pArg1->n440, sub_0000000142DD9950(pLocal2, &pArg1->n438), pArg2);
}
