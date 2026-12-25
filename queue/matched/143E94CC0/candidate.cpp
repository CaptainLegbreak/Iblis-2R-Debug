// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E94CC0;
struct Object_143E94CC0
{
    char _unk0x00[0x50058];
    unsigned char n50058;                   // 0x50058
};

bool sub_000000014033AD00(void*);   // 0x000000014033AD00

// 0x0000000143E94CC0
bool sub_0000000143E94CC0(Object_143E94CC0* pArg1)
{
    return sub_000000014033AD00(&pArg1->n50058);
}
