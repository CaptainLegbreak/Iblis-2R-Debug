// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DC9930;
struct Object_143DC9930
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140F53D60();   // 0x0000000140F53D60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143DC9930
void* sub_0000000143DC9930(void* pArg1)
{
    Object_143DC9930* pLocal1 = (Object_143DC9930*)sub_0000000140F53D60();
    if (!pLocal1)
    {
        LogWrite("Presence", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\Commands\\PresenceCommands.cpp", 160, "Should not happen, but the character is not selected. Who Am I will return `Unknown`");
        return (void*)"Unknown";
    }
    return &pLocal1->n10;
}
