// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014343E8A0(void*, void*, char);   // 0x000000014343E8A0
bool sub_00000001434423D0(void*, unsigned int);   // 0x00000001434423D0

// 0x000000014343AE60
void* sub_000000014343AE60(void* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_00000001434423D0(pArg2, 0);
    void* pLocal1 = (char*)pArg1 - 8;
    return sub_000000014343E8A0(pLocal1, pArg2, nArg3);
}
