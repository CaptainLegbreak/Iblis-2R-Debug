// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int SStrCmpI(void*, void*);   // 0x0000000140335800
int sub_0000000140AEBE70(int);   // 0x0000000140AEBE70

// 0x0000000140AE8B10
int sub_0000000140AE8B10(unsigned char nArg1, void* pArg2)
{
    if (!SStrCmpI(pArg2, (void*)"min"))
        return sub_0000000140AEBE70(0);
    if (!SStrCmpI(pArg2, (void*)"max"))
        return sub_0000000140AEBE70(1);
    if (!SStrCmpI(pArg2, (void*)"rand"))
        return sub_0000000140AEBE70(2);
    if (!SStrCmpI(pArg2, (void*)"skill"))
        return sub_0000000140AEBE70(3);
    if (!SStrCmpI(pArg2, (void*)"miss"))
        return sub_0000000140AEBE70(4);
    if (!SStrCmpI(pArg2, (void*)"stat"))
        return sub_0000000140AEBE70(5);
    if (!SStrCmpI(pArg2, (void*)"sklvl"))
        return sub_0000000140AEBE70(6);
    if (!SStrCmpI(pArg2, (void*)"sksrc"))
        return sub_0000000140AEBE70(7);
    if (!SStrCmpI(pArg2, (void*)"cond"))
        return sub_0000000140AEBE70(8);
    return sub_0000000140AEBE70(-1);
}
