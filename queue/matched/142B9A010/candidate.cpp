// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143776840(void*, void*);   // 0x0000000143776840
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142B9A010
void sub_0000000142B9A010(int nArg1, int nArg2, void* pArg3, int nArg4, void* pArg5)
{
    int nLocal1;
    switch (nArg1)
    {
    case 3:
        nLocal1 = 4;
        break;
    case 2:
        nLocal1 = 3;
        break;
    default:
        nLocal1 = 1;
    }
    if (sub_0000000143776840(pArg5, (void*)"ThreadingError"))
        __debugbreak();
    LogWrite((char const*)"Granny", nLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp", 348, (char const*)"%s", pArg5);
}
