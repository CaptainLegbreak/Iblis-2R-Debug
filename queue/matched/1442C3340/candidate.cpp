// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001442C0180(void*, int);   // 0x00000001442C0180
int sub_00000001442C1CE0(unsigned int);   // 0x00000001442C1CE0

// 0x00000001442C3340
int sub_00000001442C3340(void* pArg1, int nArg2)
{
    int nLocal1 = sub_00000001442C0180(pArg1, sub_00000001442C1CE0(nArg2));
    return nLocal1 > nArg2 ? nArg2 : nLocal1;
}
