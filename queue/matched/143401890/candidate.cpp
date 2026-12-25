// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143401B50(void*, unsigned short);   // 0x0000000143401B50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143401890
unsigned char sub_0000000143401890(void* pArg1, unsigned short nArg2)
{
    unsigned short* pLocal1 = (unsigned short*)sub_0000000143401B50(pArg1, nArg2);
    if (*pLocal1 & 0x80)
        return *(unsigned char*)((char*)pLocal1 - 2);
    else
        return 0;
}
