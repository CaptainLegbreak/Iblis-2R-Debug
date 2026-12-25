// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x12C];
    unsigned long long nTimestamp;          // 0x138
};

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014039AB00(int, int);   // 0x000000014039AB00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
unsigned long long sub_0000000143701610();   // 0x0000000143701610
// iblis: differs eight bytes of the result are used here

// 0x0000000140659CD0
bool sub_0000000140659CD0(UNIT* pArg1)
{
    unsigned long long nLocal1 = sub_0000000143701610();
    if (pArg1->nTimestamp == 0)
        pArg1->nTimestamp = nLocal1;
    else if ((long long)(nLocal1 - pArg1->nTimestamp) > 1000)
    {
        if (sub_00000001409A26A0(pArg1, UnitGetControl(sub_0000000140367E00())) > 25)
        {
            sub_000000014039AB00(pArg1->n08, 2);
            return false;
        }
        else
            pArg1->nTimestamp = nLocal1;
    }
    return true;
}
