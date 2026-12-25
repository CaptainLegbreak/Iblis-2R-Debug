// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_00000001403A3380(unsigned char, int);   // 0x00000001403A3380
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001403A33E0
void* sub_00000001403A33E0(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = 0;
    switch (nArg2)
    {
    case 151:
        nLocal2 = 396;
        break;
    case 152:
        nLocal2 = 397;
        break;
    case 87:
    case 88:
    case 89:
    case 90:
    case 91:
    case 92:
    case 93:
    case 94:
        nLocal2 = 0x965;
        break;
    default:
        nLocal2 = sub_00000001403A3380(nLocal1, nArg2);
    }
    if (nLocal2 != 0)
        return sub_0000000140601530(nLocal2, pArg1, 0, 0, 0);
}
