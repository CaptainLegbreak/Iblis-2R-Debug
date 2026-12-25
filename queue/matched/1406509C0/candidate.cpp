// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80

// 0x00000001406509C0
int sub_00000001406509C0(void* pArg1)
{
    void* pLocal1 = sub_0000000140912C50(pArg1, 2);
    if (pLocal1)
        return 1;
    UNIT* pLocal2 = UnitGetControl(sub_0000000140367E00());
    if (pLocal2 && StatsGetState(pLocal2, 54))
        return 1;
    return 0;
}
