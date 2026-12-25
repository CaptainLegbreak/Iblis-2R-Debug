// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140A1C200(void*);   // 0x0000000140A1C200
void* sub_0000000143D42BD0(void*);   // 0x0000000143D42BD0

// 0x0000000143D32780
unsigned char sub_0000000143D32780(void* pArg1, void* pArg2)
{
    return (unsigned char)(!sub_0000000140A1C200(pArg2) ? 0 : !sub_0000000140A1C200(pArg1) ? 1 : *(long long*)sub_0000000143D42BD0(pArg1) < *(long long*)sub_0000000143D42BD0(pArg2) ? 1 : 0);
}
