// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001441B07B0(void*, unsigned short);   // 0x00000001441B07B0
void sub_00000001441B0910(void*, unsigned short);   // 0x00000001441B0910
void sub_00000001441B0D70(void*, unsigned short);   // 0x00000001441B0D70

// 0x00000001441B1360
bool sub_00000001441B1360(void* pArg1, char* pArg2)
{
    char* pLocal1 = pArg2;
    bool bLocal2 = false;
    while (*pLocal1 == 32 || *pLocal1 == 9)
    {
        ++pLocal1;
    }
    sub_00000001441B07B0(pArg1, 0);
    while (*pLocal1 >= 48 && *pLocal1 <= 57)
    {
        bLocal2 = true;
        sub_00000001441B0D70(pArg1, 10);
        int nLocal3 = *pLocal1 - 48;
        ++pLocal1;
        sub_00000001441B0910(pArg1, (unsigned short)nLocal3);
    }
    return bLocal2;
}
