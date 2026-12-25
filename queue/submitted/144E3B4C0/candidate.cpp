// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144E3B4C0;
struct Object_144E3B4C0
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
};

void sub_0000000144E3B150(void*);   // 0x0000000144E3B150

// 0x0000000144E3B4C0
void sub_0000000144E3B4C0(Object_144E3B4C0* pArg1, int nArg2)
{
    sub_0000000144E3B150(pArg1);
    pArg1->nAC = nArg2;
}
