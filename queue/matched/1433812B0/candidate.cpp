// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433812B0;
struct Object_1433812B0_1;
struct Object_1433812B0_1
{
    char _unk0x00[0xC0];
    void* pC0;                              // 0xC0
};
struct Object_1433812B0
{
    Object_1433812B0_1* p00;                // 0x00
    void** p08;                             // 0x08
    void** p10;                             // 0x10
};

void sub_000000014336D620(void*, void*);   // 0x000000014336D620
void sub_000000014336D6A0(void*, void*);   // 0x000000014336D6A0

// 0x00000001433812B0
void sub_00000001433812B0(Object_1433812B0* pArg1)
{
    sub_000000014336D6A0(pArg1->p00->pC0, *pArg1->p08);
    sub_000000014336D620(pArg1->p00->pC0, *pArg1->p10);
}
