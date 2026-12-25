// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403853E0;
struct Object_140A0F790;
struct Object_140A0F790
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    char _unk0x10[0x4];
    unsigned int n14;                       // 0x14
};

extern unsigned char g_0000000145CD68A6;   // 0x0000000145CD68A6
void* sub_00000001403853E0(Object_1403853E0*, unsigned char);   // 0x00000001403853E0
void sub_0000000140A0E4D0(void*, char const*, ...);   // 0x0000000140A0E4D0
int sub_0000000140A0E650(void*, void*);   // 0x0000000140A0E650
void* sub_0000000140A0EF10(void*, int);   // 0x0000000140A0EF10
void* sub_0000000140A19810(void*, void*);   // 0x0000000140A19810

// 0x0000000140A0F790
void* sub_0000000140A0F790(Object_1403853E0* pArg1, Object_140A0F790* pArg2, long long nArg3)
{
    if (!pArg2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"DesecrateGetUpcomingBreakStartTime - No config found.");
        sub_00000001403853E0(pArg1, g_0000000145CD68A6);
        return pArg1;
    }
    if (pArg2->n14 <= 0)
    {
        sub_00000001403853E0(pArg1, g_0000000145CD68A6);
        return pArg1;
    }
    int nLocal1 = sub_0000000140A0E650(pArg2, (void*)nArg3);
    if (nLocal1 < 0)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"DesecrateGetUpcomingBreakStartTime - Attempting to get the break start time of desecrateNum %d. Resetting to 0.", nLocal1);
        nLocal1 = 0;
    }
    long long nLocal2 = nArg3;
    long long nLocal3 = (long long)sub_0000000140A0EF10(pArg2, nLocal1);
    if (nLocal2 > nLocal3)
        nLocal3 = (long long)sub_0000000140A0EF10(pArg2, nLocal1 + 1);
    if (nLocal2 > nLocal3)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"DesecrateGetUpcomingBreakStartTime - Could not find valid upcoming break start time. Aborting.");
        sub_00000001403853E0(pArg1, g_0000000145CD68A6);
        return pArg1;
    }
    if (nLocal3 >= pArg2->n08)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"DesecrateGetUpcomingBreakStartTime - Next break time on this config is past the end time. Aborting.");
        sub_00000001403853E0(pArg1, g_0000000145CD68A6);
        return pArg1;
    }
    sub_0000000140A19810(pArg1, &nLocal3);
    return pArg1;
}
