// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014488DC60(void*, int);   // 0x000000014488DC60
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001448B2CD0(void*);   // 0x00000001448B2CD0

// 0x000000014488E020
void sub_000000014488E020(void* pArg1, void* pArg2)
{
    LogWrite((void*)"\"bgs_client\"", 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 372, (void*)"-- CAuthHandler::OnLogonUpdate -- ");
    if (sub_00000001448B2CD0(pArg2))
        sub_000000014488DC60(pArg1, sub_00000001448B2CD0(pArg2));
}
