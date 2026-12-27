// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001434F0120
int sub_00000001434F0120(int index, int structSize)
{
    return (unsigned int)index % (int)(0x100000000 / (long long)(unsigned long long)(unsigned int)structSize);
}
