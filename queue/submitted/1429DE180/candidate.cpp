// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001478BD714[];   // 0x00000001478BD714
extern char g_00000001478BDE94[];   // 0x00000001478BDE94
extern char g_00000001478BE31C[];   // 0x00000001478BE31C
extern char g_00000001478BE324[];   // 0x00000001478BE324
extern char g_00000001478BE32C[];   // 0x00000001478BE32C
extern char g_00000001478BE334[];   // 0x00000001478BE334
extern char g_00000001478BE33C[];   // 0x00000001478BE33C
extern char g_00000001478BE344[];   // 0x00000001478BE344
extern char g_00000001478BE34C[];   // 0x00000001478BE34C
extern char g_00000001478BE354[];   // 0x00000001478BE354
extern char g_00000001478BE35C[];   // 0x00000001478BE35C
extern char g_00000001478BE364[];   // 0x00000001478BE364

// 0x00000001429DE180
int sub_00000001429DE180(unsigned char* pArg1)
{
    if (pArg1[0] == 49 && !pArg1[1] && !pArg1[2] && !pArg1[3])
        return 1;
    if (pArg1[0] == g_00000001478BD714[0] && pArg1[1] == g_00000001478BDE94[1] && pArg1[2] == g_00000001478BE31C[2] && pArg1[3] == g_00000001478BE324[3])
        return 1;
    if (pArg1[0] == g_00000001478BE32C[0] && pArg1[1] == g_00000001478BE334[1] && pArg1[2] == g_00000001478BE33C[2] && pArg1[3] == g_00000001478BE344[3])
        return 1;
    if (!pArg1[0] && pArg1[1] == 1 && !pArg1[2] && !pArg1[3])
        return 1;
    if (pArg1[0] == g_00000001478BE34C[0] && pArg1[1] == g_00000001478BE354[1] && pArg1[2] == g_00000001478BE35C[2] && pArg1[3] == g_00000001478BE364[3])
        return 1;
    return 0;
}
