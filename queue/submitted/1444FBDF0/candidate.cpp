// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444FBDF0;
struct Object_1444FBDF0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x00000001444FBDF0
void sub_00000001444FBDF0(Object_1444FBDF0* pArg1, char* pArg2, int nArg3, int nArg4, int nArg5)
{
    nArg4 += nArg4;
    ++nArg5;
    do
    {
        char cLocal1 = pArg2[nArg3];
        ++nArg3;
        if (cLocal1 <= 0)
        {
            pArg1[-cLocal1].n00 = nArg4;
            pArg1[-cLocal1].n04 = nArg5;
        }
        else
            sub_00000001444FBDF0(pArg1, pArg2, cLocal1, nArg4, nArg5);
        ++nArg4;
    } while (nArg4 & 1);
}
