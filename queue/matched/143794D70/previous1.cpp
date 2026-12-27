// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143794D50();   // 0x0000000143794D50

// 0x0000000143794D70
void* sub_0000000143794D70(unsigned long long nArg1)
{
    long long nLocal1 = (long long)sub_0000000143794D50();
    long long nLocal2 = nArg1 / nLocal1 * 0x3B9ACA00;
    return (void*)(nLocal2 + nArg1 % nLocal1 * 0x3B9ACA00 / nLocal1);
}
