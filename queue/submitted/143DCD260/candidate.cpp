// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143DCD260
void sub_0000000143DCD260(void* pArg1, int nArg2)
{
    if (nArg2 != 0)
        LogWrite((void*)"BGSPresenceHelper", 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSPresenceHelper.cpp", 184, (void*)"Failed to set presence due to error %d", nArg2);
}
