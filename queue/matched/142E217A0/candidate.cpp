// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E217A0;
struct Object_142E217A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
};

int sub_0000000141A44AB0(void*);   // 0x0000000141A44AB0
bool sub_0000000141CD01F0(void*);   // 0x0000000141CD01F0
int sub_0000000142331080(void*);   // 0x0000000142331080
bool sub_0000000142331B90(void*);   // 0x0000000142331B90

// 0x0000000142E217A0
bool sub_0000000142E217A0(Object_142E217A0* pArg1)
{
    if (sub_0000000142331B90(&pArg1->n08))
        return sub_0000000142331080(&pArg1->n18) == sub_0000000141A44AB0(&pArg1->n28);
    return (sub_0000000142331B90(&pArg1->n18) || sub_0000000142331080(&pArg1->n18) == sub_0000000142331080(&pArg1->n08)) && (sub_0000000141CD01F0(&pArg1->n28) || sub_0000000141A44AB0(&pArg1->n28) == sub_0000000142331080(&pArg1->n08));
}
