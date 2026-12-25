// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014196DAA0
void* sub_000000014196DAA0(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return (void*)"ERROR_NONE";
    case 1:
        return (void*)"ERROR_UNKNOWN";
    case 2:
        return (void*)"ERROR_OUT_OF_MEMORY";
    case 3:
        return (void*)"ERROR_FILE_READ";
    case 4:
        return (void*)"ERROR_FILE_WRITE";
    case 5:
        return (void*)"ERROR_ASSERTION";
    case 6:
        return (void*)"ERROR_HALT";
    case 7:
        return (void*)"ERROR_WARNING";
    case 8:
        return (void*)"ERROR_DLL_MISSING";
    case 9:
        return (void*)"ERROR_REGISTRY";
    case 10:
        return (void*)"ERROR_DEADLOCK";
    }
    return (void*)"Unk";
}
