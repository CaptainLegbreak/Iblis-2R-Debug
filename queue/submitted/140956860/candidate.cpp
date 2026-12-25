// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001404CC470(int);   // 0x00000001404CC470
void* sub_00000001406C8F80(void*);   // 0x00000001406C8F80
void* sub_00000001406C91B0(void*);   // 0x00000001406C91B0
void* sub_00000001406C9C60(void*);   // 0x00000001406C9C60

// 0x0000000140956860
int sub_0000000140956860(void* pArg1, void* pArg2)
{
    char* pLocal1 = (char*)sub_00000001406C8F80(pArg1);
    char* pLocal2 = (char*)sub_00000001406C8F80(pArg2);
    char* pLocal3 = (char*)sub_00000001406C91B0(pArg1);
    for (char* pLocal4 = (char*)sub_00000001406C91B0(pArg2); pLocal1 != pLocal3 && pLocal2 != pLocal4; ++pLocal1, ++pLocal2)
    {
        int nLocal5 = sub_00000001404CC470(*pLocal1) - sub_00000001404CC470(*pLocal2);
        if (nLocal5 != 0)
            return nLocal5;
    }
    return (unsigned long long)sub_00000001406C9C60(pArg1) < (unsigned long long)sub_00000001406C9C60(pArg2) ? -1 : (unsigned long long)sub_00000001406C9C60(pArg1) > (unsigned long long)sub_00000001406C9C60(pArg2) ? 1 : 0;
}
