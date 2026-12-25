// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_0000000143D9FE50(void*);   // 0x0000000143D9FE50
void* sub_0000000143DA02E0(void*);   // 0x0000000143DA02E0
void* sub_0000000143DA0340(void*);   // 0x0000000143DA0340

// 0x0000000143D8B5B0
void sub_0000000143D8B5B0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = sub_000000014033DC20(sub_0000000143D9FE50(sub_0000000143DA0340(pArg3)));
    void* pLocal2 = sub_000000014033DC20(sub_0000000143D9FE50(sub_0000000143DA02E0(pArg3)));
    int nLocal3 = sub_0000000143C89300(pArg2);
    LogWrite((char const*)"BGSFriendService", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSFriendService.cpp", 142, (char const*)"OnInviteRemoved[to account = %u | invite target = %s | inviter = %s | reason = %d]", nLocal3, pLocal2, pLocal1, nArg4);
}
