// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410081E0;
struct Object_1410081E0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void sub_000000014100C0D0(void*, void*, void*, float, float, float, float, void*);   // 0x000000014100C0D0

// 0x00000001410081E0
void sub_00000001410081E0(Object_1410081E0* pArg1, void* pArg2, float fArg3, float fArg4, float fArg5, float fArg6, void* pArg7)
{
    sub_000000014100C0D0(pArg1->p30, pArg1, pArg2, fArg3, fArg4, fArg5, fArg6, pArg7);
}
