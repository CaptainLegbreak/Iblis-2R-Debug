// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433809A0;
struct Object_1433809A0_1;
struct Object_1433809A0_1
{
    char _unk0x00[0xC0];
    void* pC0;                              // 0xC0
};
struct Object_1433809A0
{
    Object_1433809A0_1* p00;                // 0x00
    void** p08;                             // 0x08
};

void sub_000000014336D5C0(void*, void*);   // 0x000000014336D5C0

// 0x00000001433809A0
void sub_00000001433809A0(Object_1433809A0* pArg1)
{
    sub_000000014336D5C0(pArg1->p00->pC0, *pArg1->p08);
}
