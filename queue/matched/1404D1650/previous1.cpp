// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0x210];
    int n210;                               // 0x210
    int n214;                               // 0x214
};

int sub_0000000140367DA0();   // 0x0000000140367DA0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140481F00(unsigned char, int, int);   // 0x0000000140481F00
int sub_00000001404D2EA0(int, int);   // 0x00000001404D2EA0
void sub_00000001409D52D0(UNIT*, int, int);   // 0x00000001409D52D0
void sub_00000001409D53C0(UNIT*, int, int);   // 0x00000001409D53C0
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0

// 0x00000001404D1650
bool sub_00000001404D1650(int nArg1, unsigned char nArg2, int nArg3)
{
    bool bLocal1 = sub_00000001404D2EA0(nArg1, nArg3) ? true : false;
    if (bLocal1)
    {
        UNIT* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
        int nLocal3 = nArg3;
        sub_0000000140481F00(60, (nArg2 ? 0x80000000 : 0) | nArg1, nLocal3);
        D2PlayerDataStrc* pLocal4 = UNITS_GetPlayerData(pLocal2);
        if (nArg2)
        {
            sub_00000001409D52D0(pLocal2, nArg1, nArg3);
            if (pLocal4)
                pLocal4->n210 = sub_0000000140367DA0();
        }
        else
        {
            sub_00000001409D53C0(pLocal2, nArg1, nArg3);
            if (pLocal4)
                pLocal4->n214 = sub_0000000140367DA0();
        }
    }
    return bLocal1;
}
