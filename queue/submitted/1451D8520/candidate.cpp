// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451D8520;
struct Object_1451D8520
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void sub_00000001403965F0(void*);   // 0x00000001403965F0

// 0x00000001451D8520
void sub_00000001451D8520(Object_1451D8520* pArg1)
{
    sub_00000001403965F0(&pArg1->n88);
}
