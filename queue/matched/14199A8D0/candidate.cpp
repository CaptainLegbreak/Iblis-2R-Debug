// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014199A8D0
void* sub_000000014199A8D0(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return (void*)"Success";
    case 2:
        return (void*)"OutOfMemory";
    case 3:
        return (void*)"OutOfMounts";
    case 4:
        return (void*)"FileSystemOutOfSpace";
    case 5:
        return (void*)"ResourceBusy";
    case 6:
        return (void*)"ResourceNotFound";
    case 7:
        return (void*)"ResourceCollision";
    case 8:
        return (void*)"ResourceCollision";
    case 9:
        return (void*)"ResourceCorrupted";
    case 10:
        return (void*)"SaveServiceNotReady";
    case 11:
        return (void*)"MalformedSaveOperation";
    case 12:
        return (void*)"UserServiceNotReady";
    case 13:
        return (void*)"UserMismatch";
    case 14:
        return (void*)"Unknown";
    }
    return (void*)"Other";
}
