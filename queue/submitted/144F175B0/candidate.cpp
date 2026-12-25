// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000144F17570(int);   // 0x0000000144F17570

// 0x0000000144F175B0
void* sub_0000000144F175B0(unsigned long long nArg1)
{
    unsigned int nLocal1 = sub_0000000144F17570((int)nArg1);
    unsigned int nLocal2 = sub_0000000144F17570((int)(nArg1 >> 32));
    return (void*)((unsigned long long)nLocal1 << 32 | (unsigned long long)nLocal2);
}
