// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001404D8B70
void* sub_00000001404D8B70(int nArg1)
{
    switch ((unsigned int)nArg1)
    {
    case 0:
        return (void*)"Secondary";
    case 1:
        return (void*)"Primary";
    case 2:
        return (void*)"ControllerPress";
    case 3:
        return (void*)"ControllerAltPress";
    case 4:
        return (void*)"ControllerHold";
    case 5:
        return (void*)"ControllerAltHold";
    }
    return nullptr;
}
