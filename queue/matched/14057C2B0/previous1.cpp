// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
void sub_0000000140AF1BA0(void*, int);   // 0x0000000140AF1BA0

// 0x000000014057C2B0
void sub_000000014057C2B0(UNIT* pArg1)
{
    void* pLocal1 = nullptr;
    if (pArg1)
    {
        int nLocal2 = UnitGetGameY(pArg1);
        int nLocal3 = UnitGetGameX(pArg1);
        pLocal1 = sub_000000014061BCA0(pArg1, 602, nLocal3, nLocal2, 0, 1, -1, 0, 2);
        if (pLocal1)
            sub_0000000140AF1BA0(pLocal1, 25);
    }
}
