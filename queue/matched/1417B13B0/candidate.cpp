// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417B13B0;
struct Object_1417B13B0
{
    char _unk0x00[0xAC];
    unsigned char nAC;                      // 0xAC
};

void sub_00000001417B1B70(void*, unsigned int, void*);   // 0x00000001417B1B70

// 0x00000001417B13B0
void sub_00000001417B13B0(Object_1417B13B0* pArg1, int nArg2)
{
    sub_00000001417B1B70(pArg1, nArg2, &pArg1->nAC);
}
