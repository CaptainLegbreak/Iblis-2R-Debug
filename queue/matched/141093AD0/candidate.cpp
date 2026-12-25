// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141093AD0;
struct Object_141093AD0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x47];
    unsigned char n78;                      // 0x78
};

float sub_0000000140426DF0(void*);   // 0x0000000140426DF0
void sub_000000014085FAD0(void*);   // 0x000000014085FAD0

// 0x0000000141093AD0
float sub_0000000141093AD0(Object_141093AD0* pArg1)
{
    sub_000000014085FAD0(&pArg1->n78);
    return sub_0000000140426DF0(&pArg1->n30);
}
