// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_0000000143DA0280(void*);   // 0x0000000143DA0280

// 0x0000000143D8B180
void sub_0000000143D8B180(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143DA0280(pArg3);
    int nLocal2 = sub_0000000143C89300(pArg2);
    LogWrite((char const*)"BGSFriendService", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSFriendService.cpp", 125, (char const*)"OnFriendUpdated[to account = %u | friend account low = %llu]", nLocal2, pLocal1);
}
