// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000142999BA0();   // 0x0000000142999BA0
bool sub_0000000142999BF0();   // 0x0000000142999BF0
bool sub_000000014299B120(int, unsigned char);   // 0x000000014299B120

// 0x00000001439CD1A0
unsigned char sub_00000001439CD1A0()
{
    if (sub_000000014299B120(0, 0) && !sub_0000000142999BA0() && !sub_0000000142999BF0())
        return 1;
    return 0;
}
