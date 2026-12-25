// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001406C8F80(void*);   // 0x00000001406C8F80
void* sub_00000001406C91B0(void*);   // 0x00000001406C91B0
void* sub_00000001406C9C60(void*);   // 0x00000001406C9C60

// 0x00000001406C8C90
unsigned char sub_00000001406C8C90(void* pArg1, void* pArg2)
{
    if ((unsigned long long)sub_00000001406C9C60(pArg1) != (unsigned long long)sub_00000001406C9C60(pArg2))
        return 0;
    char* pLocal1 = (char*)sub_00000001406C8F80(pArg1);
    char* pLocal2 = (char*)sub_00000001406C91B0(pArg1);
    for (char* pLocal3 = (char*)sub_00000001406C8F80(pArg2); pLocal1 != pLocal2; ++pLocal1, ++pLocal3)
    {
        if (*pLocal1 != *pLocal3)
            return 0;
    }
    return 1;
}
