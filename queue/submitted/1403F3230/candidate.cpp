// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
extern int g_0000000149D35D80;   // 0x0000000149D35D80
extern int g_0000000149D35D84;   // 0x0000000149D35D84
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_000000014048E770(int*, int*);   // 0x000000014048E770
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10

// 0x00000001403F3230
void sub_00000001403F3230()
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    int nLocal2 = UNITS_GetClientCoordX((UNIT const*)pLocal1);
    int nLocal3 = UNITS_GetClientCoordY((UNIT const*)pLocal1);
    g_0000000149D35D80 = nLocal2 - g_00000001499557E0 / 2;
    g_0000000149D35D84 = nLocal3 - g_00000001499557E4 / 2 + 16;
    int nLocal4;
    int nLocal5;
    if (sub_000000014048E770(&nLocal5, &nLocal4))
    {
        g_0000000149D35D80 += nLocal5;
        g_0000000149D35D84 += nLocal4;
    }
}
