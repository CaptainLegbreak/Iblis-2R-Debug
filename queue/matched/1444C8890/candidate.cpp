// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444C8890;
struct Object_1444C8890
{
    unsigned short* p00;                    // 0x00
    int* p08;                               // 0x08
};

// 0x00000001444C8890
void sub_00000001444C8890(int nArg1, int nArg2, int nArg3, int nArg4, void* pArg5, unsigned char nArg6, Object_1444C8890* pArg7)
{
    Object_1444C8890* pLocal1 = pArg7;
    int nLocal2 = !nArg6 ? 3 : 10;
    *pLocal1->p08 |= pLocal1->p00[nArg2] > nLocal2 ? 1 : 0;
}
