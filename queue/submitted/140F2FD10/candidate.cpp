// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140910CB0(void*, void*);   // 0x0000000140910CB0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140D88E00(void*, void*, int);   // 0x0000000140D88E00

// 0x0000000140F2FD10
int sub_0000000140F2FD10(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    switch (UnitGetType(pArg2))
    {
    case 0:
        return !sub_0000000140D88E00(pArg2, pArg3, 8) ? 1 : 0;
    case 1:
        switch (UnitGetType(pArg3))
        {
        case 0:
            return !sub_0000000140D88E00(pArg3, pArg2, 8) ? 1 : 0;
        case 1:
            return sub_0000000140910CB0(pArg2, pArg3);
        }
    }
    return 0;
}
