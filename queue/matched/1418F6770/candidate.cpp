// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418F6770;
struct Object_1418F6770
{
    void* p00;                              // 0x00
    char _unk0x08[0xC70];
    void* pC78;                             // 0xC78
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
void* sub_0000000141901A50(void*, int);   // 0x0000000141901A50

// 0x00000001418F6770
void sub_00000001418F6770(Object_1418F6770* pArg1)
{
    if (pArg1->p00)
        FreeMemory_140727C50(pArg1->p00);
    if (pArg1->pC78)
    {
        void* pLocal1 = pArg1->pC78;
        sub_0000000141901A50(pLocal1, 0);
        FreeMemory_140727C50(pArg1->pC78);
    }
}
