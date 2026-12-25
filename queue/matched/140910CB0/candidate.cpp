// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0

// 0x0000000140910CB0
int sub_0000000140910CB0(void* pArg1, void* pArg2)
{
    if (!pArg1 || !pArg2)
        return 0;
    if (pArg1 == pArg2)
        return 1;
    int nLocal1 = sub_00000001409136A0((UNIT*)pArg1);
    int nLocal2 = sub_00000001409136A0((UNIT*)pArg2);
    switch (nLocal1)
    {
    case 2:
        if (nLocal2 == 2)
            return 1;
        if (nLocal2 == 1)
            return 0;
        if (nLocal2 == 0)
            return 0;
        break;
    case 1:
        if (nLocal2 == 2)
            return 0;
        if (nLocal2 == 1)
            return 0;
        if (nLocal2 == 0)
            return 0;
        break;
    case 0:
        if (nLocal2 == 2)
            return 0;
        if (nLocal2 == 1)
            return 0;
        if (nLocal2 == 0)
            return 1;
    }
    return 0;
}
