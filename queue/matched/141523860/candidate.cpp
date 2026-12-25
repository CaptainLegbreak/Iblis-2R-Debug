// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001403B5650(void*, void*);   // 0x00000001403B5650

// 0x0000000141523860
void sub_0000000141523860(long long nArg1, long long nArg2)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 16; ++nLocal1)
    {
        sub_00000001403B5650((void*)(nArg1 + nLocal1), (void*)(nArg2 + nLocal1));
    }
}
