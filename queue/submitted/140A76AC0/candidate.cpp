// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int sub_0000000140A44FB0(void*);   // 0x0000000140A44FB0
int ItemsCanStack(UNIT*, UNIT*);   // 0x0000000140A49F20
int sub_0000000140A6E520(void*, void*, void*, void*, void*, void*);   // 0x0000000140A6E520
int sub_0000000140A6F450(UNIT*, void*, void*, void*, int, int);   // 0x0000000140A6F450
int sub_0000000140A716B0(void*, void*, void*, int);   // 0x0000000140A716B0

// 0x0000000140A76AC0
int sub_0000000140A76AC0(UNIT* pArg1, int nArg2, int nArg3, UNIT* pArg4, UNIT* pArg5, void* pArg6, void* pArg7, int nArg8)
{
    if (pArg4)
    {
        if (pArg5)
        {
            if (ItemsCanStack(pArg5, pArg4))
                return 6;
            if (sub_0000000140A716B0(pArg1, pArg4, pArg6, nArg2))
            {
                int nLocal1;
                if (nArg8 == 0 || sub_0000000140A6E520(pArg1, pArg4, pArg5, nullptr, &nLocal1, nullptr))
                    return 5;
                return 0;
            }
            if (sub_0000000140A6F450(pArg1, pArg4, pArg5, pArg6, sub_00000001409F8DC0(pArg1, 0, 1), nArg8))
                return 7;
            return 0;
        }
        else if (pArg6)
        {
            if (sub_0000000140A716B0(pArg1, pArg4, pArg6, nArg2))
                return 1;
            else if (nArg8 == 0)
                return 2;
            else
            {
                int nLocal2;
                if (sub_0000000140A6E520(pArg1, pArg4, pArg6, nullptr, &nLocal2, nullptr))
                    return 2;
                return 0;
            }
        }
        else
            return 1;
    }
    else if (pArg5)
        return 3;
    else if (pArg6 && sub_0000000140A44FB0(pArg6))
        return 4;
    return 0;
}
