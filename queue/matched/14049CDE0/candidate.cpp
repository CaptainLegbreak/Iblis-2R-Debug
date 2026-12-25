// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14049CDE0;
struct UNIT;
struct Object_14049CDE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern Object_14049CDE0 g_0000000145BF65A0[];   // 0x0000000145BF65A0
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetNodeIndex(UNIT*);   // 0x00000001409F5EE0

// 0x000000014049CDE0
void sub_000000014049CDE0(UNIT* pArg1, int nArg2)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = 0;
    if (nLocal1 == 0)
    {
        switch (nArg2)
        {
        case 0:
        case 4:
        case 19:
            nLocal2 = 1;
        }
    }
    if (nLocal1 == 1)
    {
        switch (nArg2)
        {
        case 0:
        case 3:
        case 13:
            nLocal2 = 1;
        }
    }
    if (nLocal2 == 0)
        return;
    int nLocal3 = UnitGetNodeIndex(pArg1);
    if (!(nLocal3 & 0xF0))
        return;
    int nLocal4 = nLocal3 & 0xF;
    int nLocal5 = nLocal3 & 0xF0;
    int nLocal6 = nLocal4;
    if (nLocal6 != 0)
    {
    }
    else
        return;
    int nLocal7 = -1;
    for (int nLocal8 = 0; nLocal8 < 9; ++nLocal8)
    {
        if (g_0000000145BF65A0[nLocal8].n00 == nLocal5)
            nLocal7 = g_0000000145BF65A0[nLocal8].n04;
    }
    if (nLocal7 != -1)
        sub_000000014053BCA0(pArg1, nLocal7, 2, 0, 0, 0, 0);
}
