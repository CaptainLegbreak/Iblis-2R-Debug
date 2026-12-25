// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_00000001405111B0(void*, int, int);   // 0x00000001405111B0
int ITEMS_CheckItemTypeId(UNIT*, int);   // 0x0000000140A411A0

// 0x000000014054FCF0
bool sub_000000014054FCF0(UNIT* pArg1)
{
    bool bLocal1 = ITEMS_CheckItemTypeId(pArg1, 77) || ITEMS_CheckItemTypeId(pArg1, 81) || ITEMS_CheckItemTypeId(pArg1, 82);
    if (sub_0000000140336790())
    {
        int nLocal2 = sub_00000001405111B0(sub_000000014039CEC0(sub_0000000140367E00()), 7, 0);
        if (nLocal2 == -1 || !sub_000000014039C750(nLocal2, 1))
            bLocal1 = false;
    }
    return bLocal1;
}
