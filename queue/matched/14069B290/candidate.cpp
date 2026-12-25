// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_14069B290;
struct UNIT;
struct Object_14069B290
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
    char _unk0x12[0xAC];
    unsigned short anBE[1];                 // 0xBE
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_0000000140512730(unsigned char, int);   // 0x0000000140512730
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830

// 0x000000014069B290
unsigned short sub_000000014069B290(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = sub_000000014039CEC0(sub_0000000140367E00()) ? UNITS_GetDataSet((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : sub_00000001403341C0()->n9CF;
    Object_14069B290* pLocal2 = (Object_14069B290*)sub_0000000140512730(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    if (nArg3 > 0 && nArg3 < 5 && pLocal2->anBE[nArg3] && pLocal2->anBE[nArg3] != 0x1506)
        return pLocal2->anBE[nArg3];
    else
        return pLocal2->n10;
}
