// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_000000014481AE30(void*);   // 0x000000014481AE30

// 0x0000000144956790
void sub_0000000144956790(void* pArg1, int* pArg2, void* pArg3, void* pArg4)
{
    if (*pArg2 != 0)
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CWhisperHandler.cpp", 291, (char const*)"CWhisperHandler::OnSetTypingIndicator failure", *pArg2);
    if (sub_000000014481AE30(pArg4))
        sub_0000000140C8D7C0(pArg4, *pArg2);
}
