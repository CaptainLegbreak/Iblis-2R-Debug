// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
unsigned char sub_0000000140A476E0(UNIT*);   // 0x0000000140A476E0

// 0x0000000140A47870
int sub_0000000140A47870(UNIT* pArg1)
{
    int nLocal1 = sub_0000000140A476E0(pArg1);
    switch (sub_0000000140A3F7E0(pArg1))
    {
    case 4:
        if (nLocal1 > 3)
            return 3;
        break;
    case 9:
        if (nLocal1 > 3)
            return 3;
        break;
    case 5:
    case 6:
    case 7:
    case 8:
        if (nLocal1 > 1)
            return 1;
    }
    return nLocal1;
}
