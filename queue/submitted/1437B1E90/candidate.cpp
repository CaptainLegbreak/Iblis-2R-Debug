// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001437B1E90
int sub_00000001437B1E90(unsigned short c)
{
    if (c >= 48 && c <= 57)
        return c - 48;
    if (c >= 97 && c <= 122)
        return c - 87;
    if (c >= 65 && c <= 90)
        return c - 55;
    return -1;
}
