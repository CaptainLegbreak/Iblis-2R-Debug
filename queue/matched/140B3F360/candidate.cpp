// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149E92C10[];   // 0x0000000149E92C10
void sub_0000000140549BF0(void*);   // 0x0000000140549BF0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014054AF80(void*);   // 0x000000014054AF80
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140B491D0(void*, void*);   // 0x0000000140B491D0
void* sub_0000000140B4DB60(void*);   // 0x0000000140B4DB60

// 0x0000000140B3F360
void sub_0000000140B3F360(unsigned char nArg1)
{
    if ((unsigned long long)(unsigned int)nArg1 > (unsigned long long)sub_0000000140B4DB60(g_0000000149E92C10))
        return;
    sub_0000000140549BF0(sub_0000000140B491D0(g_0000000149E92C10, (void*)(unsigned long long)(unsigned int)nArg1));
    sub_000000014054AF80(sub_0000000140B491D0(g_0000000149E92C10, (void*)(unsigned long long)(unsigned int)nArg1));
}
