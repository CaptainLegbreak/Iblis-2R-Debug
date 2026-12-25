// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B12C280[];   // 0x000000014B12C280
extern char g_000000014B12C360[];   // 0x000000014B12C360
bool sub_000000014158FA10();   // 0x000000014158FA10
bool sub_000000014158FA60();   // 0x000000014158FA60

// 0x0000000143C64030
void* sub_0000000143C64030()
{
    if (sub_000000014158FA10())
        return g_000000014B12C280;
    else if (sub_000000014158FA60())
        return g_000000014B12C360;
    return nullptr;
}
