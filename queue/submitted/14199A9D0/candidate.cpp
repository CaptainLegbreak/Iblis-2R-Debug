// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014199A9D0
void* sub_000000014199A9D0(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return (void*)"Invalid";
    case 1:
        return (void*)"None";
    case 2:
        return (void*)"ReadOnly";
    case 3:
        return (void*)"ReadWriteExisting";
    case 4:
        return (void*)"ReadWriteCreate";
    }
    return (void*)"Unknown";
}
