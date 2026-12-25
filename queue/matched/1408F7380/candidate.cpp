// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001408F7380
void sub_00000001408F7380(int nArg1, void* pArg2)
{
    switch (nArg1)
    {
    case 0:
        break;
    case 1:
        LogWrite("\"CommandParser\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Command\\src\\CommandSystem.cpp", 320, "%s: Generic Error!", pArg2);
        return;
    case 4:
        LogWrite("\"CommandParser\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Command\\src\\CommandSystem.cpp", 323, "%s: Invalid or Null parameter", pArg2);
        return;
    case 7:
        LogWrite("\"CommandParser\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Command\\src\\CommandSystem.cpp", 326, "%s: Command already registered!", pArg2);
        return;
    case 11:
        LogWrite("\"CommandParser\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Command\\src\\CommandSystem.cpp", 329, "%s: Null Command callback provided.", pArg2);
        return;
    default:
        LogWrite("\"CommandParser\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Command\\src\\CommandSystem.cpp", 332, "%s: Unspecified error: %d", pArg2, nArg1);
    }
}
