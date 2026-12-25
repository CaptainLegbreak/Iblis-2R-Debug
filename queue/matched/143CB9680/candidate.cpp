// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CB9680;
struct Object_143CB9680
{
    char _unk0x00[0x50];
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143CC1BC0(void*, int, void*);   // 0x0000000143CC1BC0
void* sub_00000001453CC900(void*);   // 0x00000001453CC900
void sub_00000001453CC960(void*);   // 0x00000001453CC960

// 0x0000000143CB9680
void sub_0000000143CB9680(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    LogWrite((char const*)"s_genericResourceHeader", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientGenericResourceService.cpp", 95, (char const*)"OnGenericResourceError error: %lld, message: %s", pArg2, pArg3);
    Object_143CB9680 tLocal1;
    sub_00000001453CC900(&tLocal1);
    sub_0000000143CC1BC0(pArg4, 1, &tLocal1);
    sub_00000001453CC960(&tLocal1);
}
