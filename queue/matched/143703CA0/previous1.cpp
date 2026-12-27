// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned long long SStrLen(char const*);   // 0x00000001403B7930

// 0x0000000143703CA0
void sub_0000000143703CA0(long long nArg1)
{
    unsigned long long nLocal1 = SStrLen((char const*)nArg1);
    if (*(char*)((char*)(nArg1 + nLocal1) - 1) == 47 || *(char*)((char*)(nArg1 + nLocal1) - 1) == 92)
        *(char*)((char*)(nArg1 + nLocal1) - 1) = 0;
}
