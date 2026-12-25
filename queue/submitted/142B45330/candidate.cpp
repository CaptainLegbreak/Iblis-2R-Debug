// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

bool sub_000000014106F570(void*);   // 0x000000014106F570
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142B45330
bool sub_0000000142B45330(void* pArg1)
{
    return Byte(sub_000000014106F570(pArg1)) == Byte(0) || Byte(sub_000000014106F570(pArg1)) == Byte(1);
}
