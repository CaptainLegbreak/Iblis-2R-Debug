// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern char g_0000000149ADE290[];   // 0x0000000149ADE290
extern char g_0000000149ADE294[];   // 0x0000000149ADE294

// 0x000000014369CAF0
bool sub_000000014369CAF0(char* pArg1)
{
    if (!strncmp(pArg1, g_0000000149ADE290, 3) || !strncmp(pArg1, g_0000000149ADE294, 3))
        return true;
    switch (*pArg1)
    {
    case 32:
    case 35:
    case 42:
    case 43:
    case 45:
    case 46:
    case 48:
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
    case 73:
    case 76:
    case 79:
    case 104:
    case 108:
    case 113:
    case 122:
        return true;
    }
    return false;
}
