// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void* sub_00000001437035F0(void*);   // 0x00000001437035F0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143703B80(void*);   // 0x0000000143703B80

// 0x0000000143703C10
void sub_0000000143703C10(long long buffer)
{
    unsigned long long length = SStrLen((char const*)buffer);
    unsigned long long rootchars = (unsigned long long)sub_00000001437035F0((void*)buffer);
    if (length <= rootchars)
        return;
    if (*(char*)((char*)(buffer + length) - 1) == 92 || *(char*)((char*)(buffer + length) - 1) == 47)
        *(char*)((char*)(buffer + length) - 1) = 0;
    sub_0000000143703B80((void*)buffer);
}
