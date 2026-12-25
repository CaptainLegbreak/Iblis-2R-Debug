// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001436F5200
int sub_00000001436F5200(int nArg1)
{
    switch (nArg1)
    {
    case 160:
        return 1;
    case 161:
        return 2;
    }
    LogWrite((char const*)"Input", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\Input.cpp", 0xAA0, (char const*)"%s", "Could not determine the correct vkey for shift", nArg1);
    return 0;
}
