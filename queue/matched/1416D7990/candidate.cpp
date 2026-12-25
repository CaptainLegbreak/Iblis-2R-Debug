// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AD8BB70[];   // 0x000000014AD8BB70
int sub_00000001416D7940(int);   // 0x00000001416D7940

// 0x00000001416D7990
void* sub_00000001416D7990(int nArg1)
{
    int nLocal1 = sub_00000001416D7940(nArg1);
    return (void*)((long long)g_000000014AD8BB70 + (long long)nLocal1 * 24);
}
