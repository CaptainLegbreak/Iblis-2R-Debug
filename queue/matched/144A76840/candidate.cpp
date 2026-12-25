// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A76840;
struct Object_144A76840
{
    char _unk0x00[0x118];
    int n118;                               // 0x118
    unsigned char n11C;                     // 0x11C
};

void sub_0000000144A772B0(void*, int);   // 0x0000000144A772B0
void sub_0000000144A774F0(void*, int);   // 0x0000000144A774F0

// 0x0000000144A76840
void sub_0000000144A76840(Object_144A76840* pArg1, int nArg2)
{
    pArg1->n118 = nArg2;
    if (pArg1->n11C)
    {
        sub_0000000144A772B0(pArg1, nArg2);
        return;
    }
    sub_0000000144A774F0(pArg1, nArg2);
}
