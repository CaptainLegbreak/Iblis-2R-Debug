// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143DD16D0
void* sub_0000000143DD16D0(int nArg1)
{
    switch (nArg1)
    {
    case 3:
        return (void*)"Canceling";
    case 0:
        return (void*)"NotResolved";
    case 1:
        return (void*)"Resolved";
    case 4:
        return (void*)"ResolveFailed";
    case 2:
        return (void*)"Resolving";
    }
    return (void*)"InvalidState";
}
