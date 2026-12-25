// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

bool sub_0000000143FD15E0(void*);   // 0x0000000143FD15E0
void* sub_0000000143FD1660(void*);   // 0x0000000143FD1660

// 0x0000000143FCE0F0
unsigned char sub_0000000143FCE0F0(unsigned char* pArg1, void* pArg2)
{
    return (unsigned char)(sub_0000000143FD15E0(pArg2) ? Byte(*pArg1) != Byte(*(unsigned char*)sub_0000000143FD1660(pArg2)) ? 1 : 0 : 1);
}
