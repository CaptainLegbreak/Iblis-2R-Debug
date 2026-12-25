// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DA7F40;
struct Object_143DA7F40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143D9B480(void*, void*, void*);   // 0x0000000143D9B480

// 0x0000000143DA7F40
void sub_0000000143DA7F40(Object_143DA7F40* pArg1, int nArg2)
{
    if (nArg2 != 0)
        LogWrite((void*)"BGSBlockListService", 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSBlockListService.cpp", 64, (void*)"Failed to block player");
    void* pLocal1 = &pArg1->n28;
    sub_0000000143D9B480(pLocal1, &nArg2, &pArg1->n00);
}
