// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144047C20;
struct Object_144047C20
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

extern char g_00000001489F7E10[];   // 0x00000001489F7E10
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144047C20
void* sub_0000000144047C20(Object_144047C20* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001489F7E10;
    pArg1->p10 = pArg2;
    return pArg1;
}
