// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
int sub_0000000140A43490(void*, void*, void*, int, int);   // 0x0000000140A43490
int sub_0000000140A70FE0(void*, int, void*, int, int);   // 0x0000000140A70FE0

// 0x000000014054D270
bool sub_000000014054D270(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    int nLocal2;
    if (sub_0000000140A43490(pLocal1, pArg1, &nLocal2, 1, 0))
    {
        unsigned char nLocal3 = 1;
        int nLocal4 = sub_0000000140A70FE0(pLocal1, nLocal2, pArg1, 1, 0);
        return nLocal4 != 0 && !sub_00000001404032B0(22);
    }
    return false;
}
