// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001432D8F90(void*, unsigned char, unsigned char, int);   // 0x00000001432D8F90

// 0x0000000143355190
void* sub_0000000143355190(void* pArg1, void* pArg2, int nArg3)
{
    switch (nArg3)
    {
    case 0:
        sub_00000001432D8F90(pArg2, 0, 4, nArg3);
        return pArg2;
    case -2147024882:
        sub_00000001432D8F90(pArg2, 2, 4, nArg3);
        return pArg2;
    case -2005270527:
    case -2005270523:
    case -2005270522:
    case -2005270521:
    case -2005270496:
        sub_00000001432D8F90(pArg2, 3, 4, nArg3);
        return pArg2;
    }
    sub_00000001432D8F90(pArg2, 1, 4, nArg3);
    return pArg2;
}
