// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
int ITEMSDataTestFlagsDebug(void*, int, int, void*);   // 0x0000000140A40170
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A42290(void*);   // 0x0000000140A42290
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A45D40(void*);   // 0x0000000140A45D40
// iblis: differs this caller does not show the class behind the pointer
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
void sub_0000000140C0A390(void*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C0A390
void sub_0000000140C650C0(void*, void*, void*);   // 0x0000000140C650C0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140C656A0(void*, void*, void*);   // 0x0000000140C656A0
// iblis: differs the class name of a placeholder constructor is not the function's name
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140DF5870
void sub_0000000140DF5870(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (!sub_0000000140A45D40(pArg2))
        return;
    if (sub_0000000140A42290(pArg2) && sub_0000000140A45060(pArg2))
    {
        int nLocal1 = ITEMSGetMaxStack(pArg2);
        sub_0000000140C0A390(pArg2, UnitGetClient(pArg3), 1, 70, nLocal1, 0);
    }
    sub_0000000140C656A0(pArg1, pArg3, pArg2);
    if (ITEMSDataTestFlagsDebug(pArg2, 256, 183, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"))
    {
        sub_0000000140C650C0(pArg1, pArg3, pArg2);
        return;
    }
    int nLocal2 = StatsGetCurrentMaxDurability(pArg2);
    if (nLocal2 > 0)
        sub_0000000140C0A390(pArg2, UnitGetClient(pArg3), 1, 72, nLocal2, 0);
}
