// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_0000000143630650(void*, void*, int);   // 0x0000000143630650

// 0x00000001436264C0
bool bcAtomicFlagTestAndSet(void* obj, int m)
{
    unsigned char nLocal1 = 1;
    return sub_0000000143630650(obj, &nLocal1, m) == 1;
}
