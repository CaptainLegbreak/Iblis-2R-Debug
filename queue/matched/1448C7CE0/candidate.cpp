// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C1AE0;
struct Object_1448C1AE0
{
    char _unk0x00[0x4A0];
    unsigned char n4A0;                     // 0x4A0
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143D6C6D0(void*);   // 0x0000000143D6C6D0
bool sub_0000000143D6D000(void*);   // 0x0000000143D6D000
void* sub_0000000143D6D0D0(void*);   // 0x0000000143D6D0D0
int sub_0000000143D7B4D0(void*);   // 0x0000000143D7B4D0
void* sub_00000001448C1AE0(Object_1448C1AE0*, void*, void*);   // 0x00000001448C1AE0
void* sub_000000014492F4E0(void*);   // 0x000000014492F4E0
void sub_0000000144A16BC0(void*, void*, void*);   // 0x0000000144A16BC0

// 0x00000001448C7CE0
void sub_00000001448C7CE0(Object_1448C1AE0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_00000001448C1AE0(pArg1, &pLocal1, sub_000000014492F4E0(pArg2));
    if (!sub_0000000143D6D000(&pLocal1))
    {
        LogWrite((char const*)"\"bgs_client\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CChannelHandler.cpp", 0x7B7, (char const*)"-- CChannelHandler::InvitationRemoved channel not found -- ", sub_0000000143D7B4D0(sub_000000014492F4E0(pArg2)));
        sub_0000000143D6C6D0(&pLocal1);
        return;
    }
    void* pLocal2 = sub_0000000143D6D0D0(&pLocal1);
    sub_0000000144A16BC0(pLocal2, pArg2, &pArg1->n4A0);
    sub_0000000143D6C6D0(&pLocal1);
}
