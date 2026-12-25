// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001403DED60(void*);   // 0x00000001403DED60
// iblis: differs this caller does not show the class behind the pointer
void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403D7F50
void sub_00000001403D7F50(void** pArg1, int nArg2, void* pArg3)
{
    if (nArg2 == 1)
    {
        LogWrite((void*)"Macro", 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugMacro.cpp", 419, (void*)"Reloading file %s...", pArg3);
        sub_00000001403DED60(*pArg1);
    }
}
