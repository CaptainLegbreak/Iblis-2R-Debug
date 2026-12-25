// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_00000001481F64E0[];   // 0x00000001481F64E0
extern char g_00000001481FAB60[];   // 0x00000001481FAB60
int sub_00000001434ADE10(int);   // 0x00000001434ADE10
int sub_00000001434AE040(void*, int);   // 0x00000001434AE040

// 0x00000001434ADCA0
int sub_00000001434ADCA0(int nArg1, int nArg2)
{
    int nLocal1 = sub_00000001434ADE10(nArg1);
    if (nLocal1 == 0)
        return 0;
    return sub_00000001434AE040((void*)((long long)g_00000001481FAB60 + (long long)g_00000001481F64E0[nLocal1]), nArg2);
}
