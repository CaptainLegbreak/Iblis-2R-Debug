// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE18A0;
struct Object_143DE18A0
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143DE18A0
void sub_0000000143DE18A0(Object_143DE18A0** pArg1, unsigned char nArg2, void* pArg3)
{
    LogWrite((char const*)"\"PlatformAuthenticationObject\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\PlatformAuthenticationObject.cpp", 32, (char const*)"OnPlatformAuthCodeNeeded response received with success %d", nArg2);
    if (nArg2)
    {
        (*pArg1)->n78 = 1;
        return;
    }
    (*pArg1)->n78 = 4;
}
