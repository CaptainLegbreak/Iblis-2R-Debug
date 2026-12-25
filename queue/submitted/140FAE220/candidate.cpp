// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_0000000140873E90(void*);   // 0x0000000140873E90

// 0x0000000140FAE220
unsigned char sub_0000000140FAE220(int* pArg1, void* pArg2)
{
    return (unsigned char)(sub_00000001406A37A0(pArg2) ? *pArg1 != *(int*)sub_0000000140873E90(pArg2) ? 1 : 0 : 1);
}
