// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Owner_00000001413418C0;

extern int g_0000000149E89ACC;   // 0x0000000149E89ACC
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014039CF30(int);   // 0x000000014039CF30
void sub_00000001406989D0();   // 0x00000001406989D0
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0

// 0x0000000140698250
void sub_0000000140698250(Owner_00000001413418C0* pArg1)
{
    if (g_0000000149E89ACC != 0 && sub_000000014039CF30(sub_0000000140367E00()))
        sub_00000001406989D0();
    Update(pArg1);
}
