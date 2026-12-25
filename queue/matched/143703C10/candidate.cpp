// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void* sub_00000001437035F0(void*);   // 0x00000001437035F0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143703B80(void*);   // 0x0000000143703B80

// 0x0000000143703C10
void sub_0000000143703C10(long long nArg1)
{
    unsigned long long nLocal1 = SStrLen((char const*)nArg1);
    unsigned long long nLocal2 = (unsigned long long)sub_00000001437035F0((void*)nArg1);
    if (nLocal1 <= nLocal2)
        return;
    if (*(char*)((char*)(nArg1 + nLocal1) - 1) == 92 || *(char*)((char*)(nArg1 + nLocal1) - 1) == 47)
        *(char*)((char*)(nArg1 + nLocal1) - 1) = 0;
    sub_0000000143703B80((void*)nArg1);
}
