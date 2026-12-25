// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_0000000143402290(void*, unsigned short);   // 0x0000000143402290
void* sub_0000000143433EF0(void*, unsigned short);   // 0x0000000143433EF0
void* sub_0000000143433F40(void*, unsigned short);   // 0x0000000143433F40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143433E80
void* sub_0000000143433E80(void* pArg1, unsigned short nArg2)
{
    return sub_0000000143402290(pArg1, nArg2) ? sub_0000000143433F40(pArg1, nArg2) : sub_0000000143433EF0(pArg1, nArg2);
}
