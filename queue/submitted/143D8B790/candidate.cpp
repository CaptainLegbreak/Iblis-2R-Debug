// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143C89300(void*);   // 0x0000000143C89300

// 0x0000000143D8B790
void sub_0000000143D8B790(void* pArg1, void* pArg2)
{
    LogWrite((void*)"BGSFriendService", 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSFriendService.cpp", 157, (void*)"OnFriendSubscribed[to account = %u]", sub_0000000143C89300(pArg2));
}
