// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE8880;
struct Object_143CE8880
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1C7];
    unsigned char n248;                     // 0x248
    char _unk0x249[0xEF];
    unsigned char n338;                     // 0x338
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143CE8880
void* sub_0000000143CE8880(Object_143CE8880* pArg1, int nArg2)
{
    Object_143CE8880* pLocal1 = nullptr;
    switch (nArg2)
    {
    case 0:
        pLocal1 = (Object_143CE8880*)(&pArg1->n248);
        break;
    case 1:
        pLocal1 = (Object_143CE8880*)(&pArg1->n338);
        break;
    case 2:
        pLocal1 = (Object_143CE8880*)(&pArg1->n80);
        break;
    case 3:
        pLocal1 = pArg1;
        break;
    default:
        LogWrite((char const*)"\"NetworkStateManager\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateManager.cpp", 101, (char const*)"GetNetworkStateObject -- Unhandled Network State: %d", nArg2);
    }
    return pLocal1;
}
