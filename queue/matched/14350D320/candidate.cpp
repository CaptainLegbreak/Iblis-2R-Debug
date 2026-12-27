// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014350D320
void sub_000000014350D320(int optimization, unsigned char* bitspersample, int* hint)
{
    switch (optimization)
    {
    case 1:
    case 2:
        *bitspersample = 4;
        *hint = 6;
        return;
    case 3:
        *bitspersample = 6;
        *hint = 8;
        return;
    }
    *bitspersample = 5;
    *hint = 7;
}
