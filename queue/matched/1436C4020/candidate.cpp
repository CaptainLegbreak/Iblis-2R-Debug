// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001436C3F30(void*);   // 0x00000001436C3F30

// 0x00000001436C4020
unsigned char sub_00000001436C4020(void* pArg1, int* pArg2)
{
    if (sub_00000001436C3F30(pArg1))
        ++*pArg2;
    return 1;
}
