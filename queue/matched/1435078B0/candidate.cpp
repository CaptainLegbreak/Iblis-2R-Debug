// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

void* sub_0000000140396840(void*);   // 0x0000000140396840
bool sub_000000014352C420(void*, void*);   // 0x000000014352C420

// 0x00000001435078B0
bool sub_00000001435078B0(void** pArg1, void* pArg2)
{
    bool bLocal1 = sub_000000014352C420(*pArg1, sub_0000000140396840(pArg2));
    return Byte(bLocal1) == Byte(0);
}
