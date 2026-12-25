// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern long long g_000000014A890FE0;   // 0x000000014A890FE0
void* sub_0000000140F51880();   // 0x0000000140F51880
int sub_000000014162DE50();   // 0x000000014162DE50
int sub_000000014376F4A0(void*, void*, int);   // 0x000000014376F4A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014162C500
void sub_000000014162C500(void* pArg1, void* pArg2)
{
    g_000000014A890FE0 = (unsigned long long)(unsigned int)sub_000000014376F4A0(pArg2, nullptr, 10);
    if (g_000000014A890FE0 != 0)
    {
        long long nLocal1 = (unsigned long long)(unsigned int)sub_000000014162DE50();
        long long nLocal2 = g_000000014A890FE0;
        g_000000014A890FE0 = nLocal2 + nLocal1;
    }
    LogWrite((char const*)"CharacterSelectPanel", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\PanelManager.cpp", 169, (char const*)"FrontEndCharacter::Data::MaxOnlineCharacters() %llu", sub_0000000140F51880());
}
