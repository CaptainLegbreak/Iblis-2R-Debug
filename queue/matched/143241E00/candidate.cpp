// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143241E00;
struct Object_143241E00_1;
struct Object_143241E00_2;
struct Object_143241E00_2
{
    char _unk0x00[0x1A];
    unsigned short n1A;                     // 0x1A
};
struct Object_143241E00_1
{
    char _unk0x00[0x80];
    Object_143241E00_2* p80;                // 0x80
};
struct Object_143241E00
{
    char _unk0x00[0x8];
    Object_143241E00_1* p08;                // 0x08
};

// 0x0000000143241E00
int sub_0000000143241E00(Object_143241E00* pArg1)
{
    do
    {
    } while (0 != 0);
    return pArg1->p08->p80->n1A << 16;
}
