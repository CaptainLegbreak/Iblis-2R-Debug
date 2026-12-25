// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144E3B480;
struct Object_144E3B480
{
    char _unk0x00[0xC8];
    int nC8;                                // 0xC8
};

void sub_0000000144E3B110(void*);   // 0x0000000144E3B110

// 0x0000000144E3B480
void sub_0000000144E3B480(Object_144E3B480* pArg1, int nArg2)
{
    sub_0000000144E3B110(pArg1);
    pArg1->nC8 = nArg2;
}
