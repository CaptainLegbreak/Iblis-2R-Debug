// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB6460;
struct Object_142EB6460
{
    char _unk0x00[0x269];
    unsigned char n269;                     // 0x269
};

bool sub_000000014033AD00(void*);   // 0x000000014033AD00

// 0x0000000142EB6460
bool sub_0000000142EB6460(Object_142EB6460* pArg1)
{
    return sub_000000014033AD00(&pArg1->n269);
}
