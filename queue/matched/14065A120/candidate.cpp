// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
bool sub_0000000140578130();   // 0x0000000140578130
bool sub_0000000140578150();   // 0x0000000140578150
void sub_00000001405781A0(int, int);   // 0x00000001405781A0

// 0x000000014065A120
unsigned char sub_000000014065A120(UNIT* pArg1)
{
    if (sub_0000000140578130() && !sub_0000000140578150())
    {
        int nLocal1 = UnitGetGameY(pArg1);
        int nLocal2 = UnitGetGameX(pArg1);
        sub_00000001405781A0(nLocal2, nLocal1);
    }
    return 1;
}
