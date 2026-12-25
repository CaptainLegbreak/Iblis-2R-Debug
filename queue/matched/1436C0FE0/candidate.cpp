// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern char g_0000000149AE1BB8[];   // 0x0000000149AE1BB8
extern char g_0000000149AE1BD0[];   // 0x0000000149AE1BD0
extern char g_0000000149AE1BE8[];   // 0x0000000149AE1BE8
extern char g_0000000149AE1BF8[];   // 0x0000000149AE1BF8
extern char g_0000000149AE1C08[];   // 0x0000000149AE1C08
extern char g_0000000149AE1C18[];   // 0x0000000149AE1C18
extern char g_0000000149AE1C28[];   // 0x0000000149AE1C28
extern char g_0000000149AE1C38[];   // 0x0000000149AE1C38
extern char g_0000000149AE1C48[];   // 0x0000000149AE1C48
extern char g_0000000149AE1C58[];   // 0x0000000149AE1C58
extern char g_0000000149AE1C68[];   // 0x0000000149AE1C68
extern char g_0000000149AE1C78[];   // 0x0000000149AE1C78
extern char g_0000000149AE1C88[];   // 0x0000000149AE1C88
extern char g_0000000149AE1C98[];   // 0x0000000149AE1C98
extern char g_0000000149AE1CA8[];   // 0x0000000149AE1CA8
extern char g_0000000149AE1CB8[];   // 0x0000000149AE1CB8
extern char g_0000000149AE1CC8[];   // 0x0000000149AE1CC8
extern char g_0000000149AE1CD8[];   // 0x0000000149AE1CD8
extern char g_0000000149AE1CE8[];   // 0x0000000149AE1CE8
extern char g_0000000149AE1CF8[];   // 0x0000000149AE1CF8
extern char g_0000000149AE1D10[];   // 0x0000000149AE1D10
extern char g_0000000149AE1D20[];   // 0x0000000149AE1D20
extern char g_0000000149AE1D30[];   // 0x0000000149AE1D30
extern char g_0000000149AE1D40[];   // 0x0000000149AE1D40
extern char g_0000000149AE1D50[];   // 0x0000000149AE1D50
extern char g_0000000149AE1D68[];   // 0x0000000149AE1D68
extern char g_0000000149AE1D80[];   // 0x0000000149AE1D80
extern char g_0000000149AE1DA0[];   // 0x0000000149AE1DA0
extern char g_0000000149AE1DB8[];   // 0x0000000149AE1DB8
extern char g_0000000149AE1DD0[];   // 0x0000000149AE1DD0
extern char g_0000000149AE1DE8[];   // 0x0000000149AE1DE8
extern char g_0000000149AE1E00[];   // 0x0000000149AE1E00
extern char g_0000000149AE1E18[];   // 0x0000000149AE1E18
extern char g_0000000149AE1E28[];   // 0x0000000149AE1E28
extern char g_0000000149AE1E38[];   // 0x0000000149AE1E38
extern char g_0000000149AE1E48[];   // 0x0000000149AE1E48
extern char g_0000000149AE1E60[];   // 0x0000000149AE1E60
extern char g_0000000149AE1E70[];   // 0x0000000149AE1E70
extern char g_0000000149AE1E80[];   // 0x0000000149AE1E80
extern char g_0000000149AE1E90[];   // 0x0000000149AE1E90
extern char g_0000000149AE1EA0[];   // 0x0000000149AE1EA0
extern char g_0000000149AE1EB0[];   // 0x0000000149AE1EB0
extern char g_0000000149AE1EC0[];   // 0x0000000149AE1EC0
extern char g_0000000149AE1ED0[];   // 0x0000000149AE1ED0
extern char g_0000000149AE1EE0[];   // 0x0000000149AE1EE0
extern char g_0000000149AE1EF0[];   // 0x0000000149AE1EF0
extern char g_0000000149AE1F00[];   // 0x0000000149AE1F00

// 0x00000001436C0FE0
int sub_00000001436C0FE0(long long nArg1)
{
    char szLocal1[32] = {};
    char* pLocal2 = (char*)strchr((const char*)nArg1, 58);
    unsigned long long nLocal3 = pLocal2 ? (unsigned long long)((unsigned long long)((long long)pLocal2 - nArg1) < 31 ? (void*)((long long)pLocal2 - nArg1) : (void*)31) : strlen((const char*)nArg1) < 31 ? strlen((const char*)nArg1) : 31;
    strncpy(szLocal1, (const char*)nArg1, nLocal3);
    szLocal1[nLocal3] = 0;
    if (!strcmp(g_0000000149AE1BB8, szLocal1))
        return 0x8001;
    if (!strcmp(g_0000000149AE1BD0, szLocal1))
        return 0x8002;
    if (!strcmp(g_0000000149AE1BE8, szLocal1))
        return 0x8003;
    if (!strcmp(g_0000000149AE1BF8, szLocal1))
        return 0x8004;
    if (!strcmp(g_0000000149AE1C08, szLocal1))
        return 0x8004;
    if (!strcmp(g_0000000149AE1C18, szLocal1))
        return 0x8005;
    if (!strcmp(g_0000000149AE1C28, szLocal1))
        return 0x2400;
    if (!strcmp(g_0000000149AE1C38, szLocal1))
        return 0x2200;
    if (!strcmp(g_0000000149AE1C48, szLocal1))
        return 0x2000;
    if (!strcmp(g_0000000149AE1C58, szLocal1))
        return 0xA400;
    if (!strcmp(g_0000000149AE1C68, szLocal1))
        return 0x6601;
    if (!strcmp(g_0000000149AE1C78, szLocal1))
        return 0x6609;
    if (!strcmp(g_0000000149AE1C88, szLocal1))
        return 0x6603;
    if (!strcmp(g_0000000149AE1C98, szLocal1))
        return 0x6604;
    if (!strcmp(g_0000000149AE1CA8, szLocal1))
        return 0x6602;
    if (!strcmp(g_0000000149AE1CB8, szLocal1))
        return 0x6801;
    if (!strcmp(g_0000000149AE1CC8, szLocal1))
        return 0x6802;
    if (!strcmp(g_0000000149AE1CD8, szLocal1))
        return 0xAA01;
    if (!strcmp(g_0000000149AE1CE8, szLocal1))
        return 0xAA02;
    if (!strcmp(g_0000000149AE1CF8, szLocal1))
        return 0xAA03;
    if (!strcmp(g_0000000149AE1D10, szLocal1))
        return 0xA003;
    if (!strcmp(g_0000000149AE1D20, szLocal1))
        return 0x660A;
    if (!strcmp(g_0000000149AE1D30, szLocal1))
        return 0x660B;
    if (!strcmp(g_0000000149AE1D40, szLocal1))
        return 0x660C;
    if (!strcmp(g_0000000149AE1D50, szLocal1))
        return 0x8008;
    if (!strcmp(g_0000000149AE1D68, szLocal1))
        return 0x4C01;
    if (!strcmp(g_0000000149AE1D80, szLocal1))
        return 0x4C02;
    if (!strcmp(g_0000000149AE1DA0, szLocal1))
        return 0x4C03;
    if (!strcmp(g_0000000149AE1DB8, szLocal1))
        return 0x4C07;
    if (!strcmp(g_0000000149AE1DD0, szLocal1))
        return 0x4C04;
    if (!strcmp(g_0000000149AE1DE8, szLocal1))
        return 0x4C05;
    if (!strcmp(g_0000000149AE1E00, szLocal1))
        return 0x4C06;
    if (!strcmp(g_0000000149AE1E18, szLocal1))
        return 0x660D;
    if (!strcmp(g_0000000149AE1E28, szLocal1))
        return 0x8009;
    if (!strcmp(g_0000000149AE1E38, szLocal1))
        return 0x800A;
    if (!strcmp(g_0000000149AE1E48, szLocal1))
        return 0x800B;
    if (!strcmp(g_0000000149AE1E60, szLocal1))
        return 0x660E;
    if (!strcmp(g_0000000149AE1E70, szLocal1))
        return 0x660F;
    if (!strcmp(g_0000000149AE1E80, szLocal1))
        return 0x6610;
    if (!strcmp(g_0000000149AE1E90, szLocal1))
        return 0x6611;
    if (!strcmp(g_0000000149AE1EA0, szLocal1))
        return 0x800C;
    if (!strcmp(g_0000000149AE1EB0, szLocal1))
        return 0x800D;
    if (!strcmp(g_0000000149AE1EC0, szLocal1))
        return 0x800E;
    if (!strcmp(g_0000000149AE1ED0, szLocal1))
        return 0xAA05;
    if (!strcmp(g_0000000149AE1EE0, szLocal1))
        return 0xA001;
    if (!strcmp(g_0000000149AE1EF0, szLocal1))
        return 0x2203;
    if (!strcmp(g_0000000149AE1F00, szLocal1))
        return 0xAE06;
    return 0;
}
