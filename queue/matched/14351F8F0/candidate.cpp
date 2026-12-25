// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14351F8F0;
struct Object_14351F8F0_1;
struct Object_14351F8F0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x130];
    void* p138;                             // 0x138
    unsigned char n140;                     // 0x140
};
struct Object_14351F8F0
{
    void* _unk0x00[3];
};

extern char g_000000014820E5F8[];   // 0x000000014820E5F8
void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014351FE50(void*, void*, void*);   // 0x000000014351FE50

// 0x000000014351F8F0
void* sub_000000014351F8F0(Object_14351F8F0_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14351F8F0 tLocal1;
    Object_14351F8F0* pLocal2 = &tLocal1;
    sub_000000014351FE50(pArg1, Handle_141293D00(pLocal2, pArg3), pArg4);
    pArg1->p00 = g_000000014820E5F8;
    pArg1->p138 = pArg2;
    pArg1->n140 = 0;
    return pArg1;
}
