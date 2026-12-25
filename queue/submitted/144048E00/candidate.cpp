// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144048E00;
struct Object_144048E00
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void sub_0000000140345840(void*);   // 0x0000000140345840
void sub_0000000144048DB0(void*);   // 0x0000000144048DB0

// 0x0000000144048E00
void sub_0000000144048E00(Object_144048E00* pArg1)
{
    sub_0000000144048DB0(&pArg1->n18);
    sub_0000000140345840(pArg1);
}
