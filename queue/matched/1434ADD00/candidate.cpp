// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_00000001481F64E0[];   // 0x00000001481F64E0
extern char g_00000001481FAB60[];   // 0x00000001481FAB60
int sub_00000001434ADE10(int);   // 0x00000001434ADE10
int sub_00000001434ADED0(int, int);   // 0x00000001434ADED0
int sub_00000001434AE040(void*, int);   // 0x00000001434AE040

// 0x00000001434ADD00
int sub_00000001434ADD00(int nArg1, int nArg2, int nArg3)
{
    int nLocal1 = sub_00000001434ADE10(nArg1);
    if (nLocal1 == 0)
        return 0;
    int nLocal2 = sub_00000001434ADED0(g_00000001481F64E0[nLocal1 + 1], nArg2);
    if (nLocal2 == 0)
        return 0;
    return sub_00000001434AE040((void*)((long long)g_00000001481FAB60 + (long long)nLocal2), nArg3);
}
