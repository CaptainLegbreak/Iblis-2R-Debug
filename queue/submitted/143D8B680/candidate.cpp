// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_0000000143DA0660(void*);   // 0x0000000143DA0660

// 0x0000000143D8B680
void sub_0000000143D8B680(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014033DC20(sub_0000000143DA0660(pArg3));
    int nLocal2 = sub_0000000143C89300(pArg2);
    LogWrite("BGSFriendService", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSFriendService.cpp", 147, "OnInviteAdded[to account = %u | invite target = %s]", nLocal2, pLocal1);
}
