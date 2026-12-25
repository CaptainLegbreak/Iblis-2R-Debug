// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    char _unk0x48[0x14];
    int nSeqCurrentFramePrecise;            // 0x5C
    char _unk0x60[0x4];
    int dwFrameCountPrecise;                // 0x64
};

extern int g_000000014998661C;   // 0x000000014998661C
extern int g_0000000149E8E82C;   // 0x0000000149E8E82C
extern unsigned char g_0000000149E8E830;   // 0x0000000149E8E830
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_0000000140756680(int);   // 0x0000000140756680
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int sub_0000000140916110(UNIT*);   // 0x0000000140916110

// 0x0000000140827520
void sub_0000000140827520(void* pArg1)
{
    sub_0000000140756680(1);
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal1)
    {
        if (pLocal1->p40)
        {
            if (!g_0000000149E8E830)
            {
                g_0000000149E8E830 = 1;
                ++g_0000000149E8E82C;
            }
            else if (pLocal1->dwFrameCountPrecise > g_000000014998661C)
                ++g_0000000149E8E82C;
            g_000000014998661C = pLocal1->dwFrameCountPrecise;
        }
        else
        {
            if (g_0000000149E8E830)
            {
                ++g_0000000149E8E82C;
                g_0000000149E8E830 = 0;
            }
            else if (pLocal1->nSeqCurrentFramePrecise < g_000000014998661C)
                ++g_0000000149E8E82C;
            g_000000014998661C = pLocal1->nSeqCurrentFramePrecise;
        }
        STATLIST_SetUnitStat(pLocal1, 8, sub_0000000140916110(pLocal1), 0);
    }
}
