// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001433BFF90
bool sub_00000001433BFF90(int tier)
{
    unsigned char result = 0;
    if (tier >= 2)
        result = 2;
    else if (tier >= 1)
        result = 1;
    return *(bool*)&result;
}
