// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E22360;
struct Object_142E22360
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                      // 0x88
};

int sub_0000000141559AF0(void*);   // 0x0000000141559AF0
bool sub_0000000141CD0240(void*);   // 0x0000000141CD0240
int sub_000000014230A960(void*);   // 0x000000014230A960
int sub_0000000142331080(void*);   // 0x0000000142331080
bool sub_0000000142331B90(void*);   // 0x0000000142331B90
bool sub_00000001423B4C70(void*);   // 0x00000001423B4C70

// 0x0000000142E22360
bool sub_0000000142E22360(Object_142E22360* pArg1)
{
    return (sub_0000000141CD0240(&pArg1->n58) || sub_0000000141559AF0(&pArg1->n58) == sub_0000000141559AF0(&pArg1->n48)) && (sub_00000001423B4C70(&pArg1->n68) || sub_000000014230A960(&pArg1->n68) == sub_0000000141559AF0(&pArg1->n48)) && (sub_0000000142331B90(&pArg1->n78) || sub_0000000142331080(&pArg1->n78) == sub_0000000141559AF0(&pArg1->n48)) && (sub_00000001423B4C70(&pArg1->n88) || sub_000000014230A960(&pArg1->n88) == sub_0000000141559AF0(&pArg1->n48));
}
