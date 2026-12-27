// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014378E300
bool bcIsRootPath(char* path)
{
    return path[0] == 47 || path[0] == 92 || path[0] && path[1] == 58 && (path[2] == 47 || path[2] == 92);
}
