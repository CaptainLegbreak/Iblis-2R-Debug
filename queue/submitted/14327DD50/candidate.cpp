// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14327DD50;
struct Object_14327DD50
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
};

extern char g_000000014818CFD8[];   // 0x000000014818CFD8
extern char g_000000014818CFE8[];   // 0x000000014818CFE8
void* sub_000000014327DC60(void*, void*);   // 0x000000014327DC60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143280060(void*);   // 0x0000000143280060
void* sub_00000001432806B0(void*);   // 0x00000001432806B0

// 0x000000014327DD50
void* sub_000000014327DD50(Object_14327DD50* pArg1, void* device)
{
    sub_000000014327DC60(pArg1, sub_00000001432806B0(device));
    sub_0000000143280060(&pArg1->p20);
    pArg1->p00 = g_000000014818CFD8;
    pArg1->p20 = g_000000014818CFE8;
    return pArg1;
}
