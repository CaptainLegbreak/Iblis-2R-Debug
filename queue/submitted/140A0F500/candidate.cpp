// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403853E0;
struct Object_140A0F500;
struct Object_140A0F500
{
    char _unk0x00[0x14];
    unsigned int n14;                       // 0x14
};

extern unsigned char g_0000000145CD68A6;   // 0x0000000145CD68A6
void* sub_00000001403853E0(Object_1403853E0*, unsigned char);   // 0x00000001403853E0
void sub_0000000140A0E4D0(void*, char const*, ...);   // 0x0000000140A0E4D0
int sub_0000000140A0E650(void*, void*);   // 0x0000000140A0E650
void* sub_0000000140A0EF10(void*, int);   // 0x0000000140A0EF10
void* sub_0000000140A19810(void*, void*);   // 0x0000000140A19810

// 0x0000000140A0F500
void* sDesecrateGetCurrentZoneBreakStartTime(Object_1403853E0* pArg1, Object_140A0F500* pArg2, void* pArg3)
{
    if (pArg2->n14 <= 0)
    {
        sub_00000001403853E0(pArg1, g_0000000145CD68A6);
        return pArg1;
    }
    int nLocal1 = sub_0000000140A0E650(pArg2, pArg3);
    if (nLocal1 < 0)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"sDesecrateGetCurrentZoneBreakStartTime - Attempting to get the break start time of desecrateNum %d.", nLocal1);
        sub_00000001403853E0(pArg1, g_0000000145CD68A6);
        return pArg1;
    }
    void* pLocal2 = sub_0000000140A0EF10(pArg2, nLocal1);
    sub_0000000140A19810(pArg1, &pLocal2);
    return pArg1;
}
