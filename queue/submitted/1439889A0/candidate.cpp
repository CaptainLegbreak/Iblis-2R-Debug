// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439889A0;
struct Object_1439889A0_1;
struct Object_1439889A0_1
{
    char _unk0x00[0x28];
};
struct Object_1439889A0
{
    char _unk0x00[0x8];
    Object_1439889A0_1* p08;                // 0x08
    void* p10;                              // 0x10
};

void* sub_00000001408848B0(void*);   // 0x00000001408848B0
void* sub_000000014398B8A0(void*, void*);   // 0x000000014398B8A0

// 0x00000001439889A0
void sub_00000001439889A0(Object_1439889A0* pArg1)
{
    sub_000000014398B8A0(pArg1->p10, sub_00000001408848B0(pArg1->p08));
    ++pArg1->p08;
}
