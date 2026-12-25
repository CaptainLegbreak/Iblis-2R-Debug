// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001439272D0(void*);   // 0x00000001439272D0
bool sub_0000000143927370(void*);   // 0x0000000143927370
bool sub_0000000143927410(void*);   // 0x0000000143927410
bool sub_00000001439274B0(void*);   // 0x00000001439274B0

// 0x00000001439276C0
int sub_00000001439276C0(int* pArg1, int nArg2)
{
    if (nArg2 == 1)
    {
        int nLocal1 = *pArg1;
        nLocal1 &= 0x3F7F7FBF;
        nLocal1 |= sub_0000000143927370(pArg1) << 15;
        nLocal1 |= sub_00000001439274B0(pArg1) << 23;
        nLocal1 |= sub_0000000143927410(pArg1) << 30;
        nLocal1 |= sub_00000001439272D0(pArg1) << 31;
        return nLocal1;
    }
    if (nArg2 == 2)
        return *pArg1 & 0xFFFFFF3F;
    else
        return *pArg1;
}
