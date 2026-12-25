// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned char sub_000000014036B020();   // 0x000000014036B020
bool sub_000000014036B090();   // 0x000000014036B090
bool sub_00000001403F6700();   // 0x00000001403F6700

// 0x000000014040EE00
unsigned char sub_000000014040EE00(void* pArg1)
{
    if (sub_000000014036B090())
        return sub_000000014036B020();
    else if (sub_00000001403F6700())
        return 3;
    return 2;
}
