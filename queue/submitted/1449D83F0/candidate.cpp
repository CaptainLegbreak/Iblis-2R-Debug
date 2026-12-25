// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449D83F0;
struct Object_1449D83F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
// iblis: differs the class name of a placeholder constructor is not the function's name
void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001449D83F0
void sub_00000001449D83F0(Object_1449D83F0* pArg1)
{
    int nLocal1 = pArg1->n28;
    void* pLocal2 = sub_000000014033DC20(&pArg1->n00);
    LogWrite((void*)"bgs_client", 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 646, (void*)"Failed to revoke sent invite for %s, error %u", pLocal2, nLocal1);
}
