// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404200C0;
struct Object_1404200C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};

void sub_000000014041EED0(void*, void*);   // 0x000000014041EED0

// 0x00000001404200C0
void sub_00000001404200C0(Object_1404200C0* pArg1)
{
    sub_000000014041EED0(pArg1, pArg1->p00);
    pArg1->p00 = nullptr;
    pArg1->p08 = &pArg1->p00;
    pArg1->p10 = &pArg1->p00;
    pArg1->p20 = nullptr;
}
