// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143320870;
struct Object_143320870
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
};

extern char g_00000001481A3280[];   // 0x00000001481A3280
extern char g_00000001481A3290[];   // 0x00000001481A3290
void* sub_000000014331DE70(void*, void*);   // 0x000000014331DE70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143320870
void* sub_0000000143320870(Object_143320870* pArg1, void* pArg2)
{
    sub_000000014331DE70(pArg1, pArg2);
    pArg1->p00 = g_00000001481A3280;
    pArg1->p20 = g_00000001481A3290;
    return pArg1;
}
