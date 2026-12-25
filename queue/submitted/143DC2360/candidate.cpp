// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000144A3E9B0(void*, int);   // 0x0000000144A3E9B0

// 0x0000000143DC2360
void sub_0000000143DC2360(void* pArg1, int nArg2)
{
    if (nArg2 != 0)
    {
        Buffer tLocal1;
        LogWrite((char const*)"BGSRecentPlayersService", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSRecentPlayersService.cpp", 137, (char const*)"Failed to clear recent players due to error %s", sub_000000014033DC20(sub_0000000144A3E9B0(&tLocal1, nArg2)));
        FreeBuffer(tLocal1);
    }
}
