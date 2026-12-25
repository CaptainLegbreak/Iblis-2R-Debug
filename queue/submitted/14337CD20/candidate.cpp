// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337CD20;
struct Object_14337CD20
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    char _unk0x28[0x40];
    void* p68;                              // 0x68
};

extern char g_00000001481A8940[];   // 0x00000001481A8940
extern char g_00000001481A8950[];   // 0x00000001481A8950
void* sub_000000014337A250(void*, void*);   // 0x000000014337A250

// 0x000000014337CD20
void* sub_000000014337CD20(Object_14337CD20* pArg1, void* pArg2)
{
    sub_000000014337A250(pArg1, pArg2);
    pArg1->p00 = g_00000001481A8940;
    pArg1->p20 = g_00000001481A8950;
    pArg1->p68 = nullptr;
    return pArg1;
}
