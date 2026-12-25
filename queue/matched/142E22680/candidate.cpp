// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E22680;
struct Object_142E22680
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x20];
    unsigned int n34;                       // 0x34
    unsigned int n38;                       // 0x38
    char _unk0x3C[0xC];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
};

int sub_0000000142DF6FB0(void*);   // 0x0000000142DF6FB0
int sub_0000000142DF6FD0(void*);   // 0x0000000142DF6FD0

// 0x0000000142E22680
bool sub_0000000142E22680(Object_142E22680* pArg1)
{
    return pArg1->n10 != 7 && sub_0000000142DF6FD0(&pArg1->n48) == sub_0000000142DF6FB0(&pArg1->n58) && (pArg1->n34 > 0 && pArg1->n38 > 0 || pArg1->n34 == 0 || pArg1->n38 == 0);
}
