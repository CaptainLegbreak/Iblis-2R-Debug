// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143748CC0
bool sub_0000000143748CC0(unsigned char code, unsigned int* state)
{
    switch ((int)(*state >> 28 & 3))
    {
    case 1:
        if ((*state & 0xFFFFFF) < 2)
        {
            *state &= 0xCFFFFFFF;
            return false;
        }
        break;
    case 2:
        if (!(*state & 0xFFFFFF) && code < 160 || (*state & 0xFFFFFF) == 13 && code >= 160)
        {
            *state &= 0xCFFFFFFF;
            return false;
        }
        break;
    case 3:
        if (!(*state & 0xFFFFFF) && code < 144 || (*state & 0xFFFFFF) == 4 && code >= 144)
        {
            *state &= 0xCFFFFFFF;
            return false;
        }
    }
    return true;
}
