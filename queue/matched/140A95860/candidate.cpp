// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140AD1FB0(void*, int);   // 0x0000000140AD1FB0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140A95860
int sub_0000000140A95860(unsigned char** pArg1, char cArg2)
{
    unsigned char* pLocal1 = *pArg1;
    *pArg1 = (unsigned char*)sub_0000000140AD1FB0(*pArg1, cArg2);
    if (*pArg1)
    {
        **pArg1 = 0;
        ++*pArg1;
    }
    return sub_0000000143A6B4B0((char const*)pLocal1);
}
