// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A529F0;
struct Object_144A529F0
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x57];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x17];
    unsigned char nE8;                  // 0xE8
};

void* sub_0000000144A57310(void*);   // 0x0000000144A57310
void sub_0000000144A58370(void*);   // 0x0000000144A58370
void sub_0000000144B00440(void*);   // 0x0000000144B00440

// 0x0000000144A529F0
void sub_0000000144A529F0(Object_144A529F0* pArg1)
{
    sub_0000000144B00440(sub_0000000144A57310(&pArg1->n78));
    sub_0000000144A58370(&pArg1->nD0);
    sub_0000000144A58370(&pArg1->nE8);
}
