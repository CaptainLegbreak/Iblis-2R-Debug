// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014036B040();   // 0x000000014036B040
bool sub_00000001404094D0(int, int, unsigned char);   // 0x00000001404094D0

// 0x00000001404037D0
bool sub_00000001404037D0(int nArg1)
{
    if (sub_000000014036B040() && (nArg1 == 29 || nArg1 == 30))
        return false;
    return sub_00000001404094D0(nArg1, 0, 0);
}
