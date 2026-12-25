// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_0000000140873E90(void*);   // 0x0000000140873E90

// 0x0000000140FAE3F0
unsigned char sub_0000000140FAE3F0(int* pArg1, void* pArg2)
{
    return (unsigned char)(sub_00000001406A37A0(pArg2) ? *(int*)sub_0000000140873E90(pArg2) < *pArg1 ? 1 : 0 : 1);
}
