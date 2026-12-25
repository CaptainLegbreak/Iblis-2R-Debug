// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143380750(int);   // 0x0000000143380750
int sub_00000001433807E0(int, int);   // 0x00000001433807E0
int sub_00000001433D5000(int);   // 0x00000001433D5000
int sub_00000001433D7A00(int, int);   // 0x00000001433D7A00

// 0x00000001433CC090
bool sub_00000001433CC090(void* pArg1, int nArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= sub_00000001433807E0(nArg2, 15) == nArg2 ? 1 : 0;
    nLocal1 &= (unsigned int)sub_00000001433D5000(sub_0000000143380750(sub_00000001433807E0(nArg2, sub_00000001433D7A00(2, 4)))) <= 1 ? 1 : 0;
    return *(bool*)&nLocal1;
}
