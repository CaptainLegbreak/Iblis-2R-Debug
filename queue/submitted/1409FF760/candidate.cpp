// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_00000001409F6A00(void*, void*);   // 0x00000001409F6A00
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_00000001409FF670(void*, void*);   // 0x00000001409FF670
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409FF760
int sub_00000001409FF760(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = 0;
    if (sub_00000001409FF670(pArg1, pArg2))
    {
        int nLocal2 = sub_00000001409F6A00(pArg1, pArg2);
        nLocal1 = sub_00000001409FDE50(pArg1, pArg2, nLocal2, nullptr);
    }
    return nLocal1;
}
