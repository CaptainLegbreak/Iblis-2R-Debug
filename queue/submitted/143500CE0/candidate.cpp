// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143500CE0;
struct Object_143500CE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    void* p88;                              // 0x88
};

extern char g_000000014820AD98[];   // 0x000000014820AD98
int SFileCloseArchive(void*);   // 0x00000001434EAF10
float sub_00000001434FFE80(void*);   // 0x00000001434FFE80
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143500CE0
float sub_0000000143500CE0(Object_143500CE0* pArg1)
{
    pArg1->p00 = g_000000014820AD98;
    SFileCloseArchive(pArg1->p88);
    return sub_00000001434FFE80(pArg1);
}
