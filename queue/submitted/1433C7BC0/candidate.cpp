// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000149AC13D8[];   // 0x0000000149AC13D8

// 0x00000001433C7BC0
void* sub_00000001433C7BC0(unsigned int windowsVersion)
{
    return windowsVersion < 7 ? g_0000000149AC13D8[(unsigned long long)windowsVersion] : (void*)"Unknown";
}
