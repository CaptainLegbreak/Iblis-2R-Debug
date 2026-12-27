// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001437AA910
void* bcWin32FileTimeFromSystemTime(unsigned long long systemTime)
{
    return (void*)(systemTime / 100 + 0x19DB1DED53E8000);
}
