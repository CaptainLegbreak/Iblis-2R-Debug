// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C9B990;
struct Object_143C9B990
{
    char _unk0x00[0x28A8];
    unsigned char n28A8;                    // 0x28A8
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C9A350(void*, void*);   // 0x0000000143C9A350

// 0x0000000143C9B990
void sub_0000000143C9B990(Object_143C9B990** pArg1, int* pArg2, void* pArg3)
{
    if (*pArg2 == 0)
    {
        sub_0000000143C9A350(&(*pArg1)->n28A8, pArg3);
        return;
    }
    LogWrite((char const*)"BGSInterface", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientUsersService.cpp", 0x438, (char const*)"Failed to retrieve account level session due to reason %d", *pArg2);
}
