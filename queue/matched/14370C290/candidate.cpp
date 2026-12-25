// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014370C290
int sub_000000014370C290(int nArg1)
{
    switch (nArg1)
    {
    case 2:
        return 64;
    case 4:
        return 128;
    case 8:
        return 16;
    case 16:
        return 1;
    case 32:
        return 8;
    case 64:
        return 2;
    case 128:
        return 4;
    case 256:
        return 0x400;
    case 512:
        return 0x800;
    case 1024:
        return 256;
    case 2048:
        return 512;
    case 4096:
        return 0x8000;
    case 8192:
        return 0x2000;
    case 16384:
        return 0x1000;
    case 32768:
        return 0x4000;
    case 1048576:
        return 32;
    case (int)0x80000000:
        return -1;
    }
    return -1;
}
