// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DA8BE0;
struct Object_143DA8BE0
{
    char _unk0x00[0x50CAC8];
    unsigned char n50CAC8;                  // 0x50CAC8
    char _unk0x50CAC9[0x17];
    unsigned char n50CAE0;                  // 0x50CAE0
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
void sub_0000000140348090(void*);   // 0x0000000140348090

// 0x0000000143DA8BE0
void sub_0000000143DA8BE0(Object_143DA8BE0* pArg1)
{
    if (sub_000000014033AD00(&pArg1->n50CAE0))
    {
        sub_000000014033ABD0(&pArg1->n50CAE0, 0);
        sub_0000000140348090(&pArg1->n50CAC8);
    }
}
