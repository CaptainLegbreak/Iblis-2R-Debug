// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Game;
struct UNIT;
struct Unit;

int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
int sub_0000000140A47440(UNIT*);   // 0x0000000140A47440
int sub_0000000140C6E350(Game*, Unit*, int, int, int);   // 0x0000000140C6E350

// 0x0000000140C6E420
void sub_0000000140C6E420(Game* pArg1, UNIT* pArg2)
{
    int nLocal1;
    do
    {
        if (ITEMSDataTestFlagsDebug(pArg2, 256, 0x877, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"))
            break;
        if (!sub_0000000140A47440(pArg2))
            break;
        nLocal1 = StatsGetCurrentMaxDurability(pArg2);
        if (sub_0000000140C6E350(pArg1, (Unit*)pArg2, 252, 72, nLocal1))
            return;
    } while (0);
    do
    {
        if (!sub_0000000140A45060(pArg2))
            break;
        nLocal1 = ITEMSGetMaxStack(pArg2);
        if (sub_0000000140C6E350(pArg1, (Unit*)pArg2, 253, 70, nLocal1))
            break;
    } while (0);
}
