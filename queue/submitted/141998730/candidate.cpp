// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141998730
void* sub_0000000141998730(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return (void*)"ok";
    case 1:
        return (void*)"invalid args";
    case 2:
        return (void*)"uninitialized subsystem";
    case 3:
        return (void*)"not found";
    case 4:
        return (void*)"internal error";
    case 5:
        return (void*)"failed precondition";
    case 6:
        return (void*)"eof";
    case 7:
        return (void*)"aborted";
    case 8:
        return (void*)"memory error";
    case 9:
        return (void*)"limit reached";
    case 10:
        return (void*)"declined";
    case 11:
        return (void*)"communication error";
    case 12:
        return (void*)"connection error";
    }
    LogWrite((char const*)"UPC", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\UbiConnect.cpp", 762, (char const*)"Unknown error code: %d", nArg1);
    return (void*)"unknown";
}
