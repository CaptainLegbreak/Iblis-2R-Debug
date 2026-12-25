// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140348D30(void*, void*);   // 0x0000000140348D30
void* sub_0000000140355A50(int*, void*);   // 0x0000000140355A50
void sub_0000000140F4DBE0(void*, void*);   // 0x0000000140F4DBE0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140348450
void* sub_0000000140348450(void* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 != 0)
    {
        void* pLocal1;
        switch (nArg2)
        {
        case 1:
            pLocal1 = (void*)"D2Client";
            break;
        case 2:
            pLocal1 = (void*)"D2Launch";
            break;
        default:
            pLocal1 = (void*)"**Unknown**";
        }
        LogWrite((char const*)"Modstate", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 583, (char const*)"--------------\nSwitching to %s\n-------------", pLocal1);
    }
    switch (nArg2)
    {
    case 1:
        sub_0000000140348D30(pArg1, pArg3);
        return pArg1;
    case 2:
        sub_0000000140F4DBE0(pArg1, pArg3);
        return pArg1;
    }
    sub_0000000140355A50((int*)pArg1, nullptr);
    return pArg1;
}
