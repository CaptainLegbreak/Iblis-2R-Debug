// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D77400;
struct Object_142D77400
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

extern char g_00000001479D0D02[];   // 0x00000001479D0D02
void sub_0000000142D78E70(void*, void*);   // 0x0000000142D78E70
void ProcessDirtyReloads(int);   // 0x0000000142D7D740

// 0x0000000142D77400
void sub_0000000142D77400(Object_142D77400* pArg1, int nArg2)
{
    ProcessDirtyReloads(-1);
    pArg1->n00 = nArg2;
    pArg1->n04 = -1;
    pArg1->n08 = -1;
    pArg1->n0C = -1;
    sub_0000000142D78E70(pArg1, g_00000001479D0D02);
}
