// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F842C0;
struct Object_142F842C0_1;
struct Object_142F842C0_2;
struct Object_142F842C0_1
{
    char _unk0x00[0xC];
};
struct Object_142F842C0_2
{
    char _unk0x00[0xC];
    Object_142F842C0_1 t0C;                 // 0x0C
};
struct Object_142F842C0
{
    char _unk0x00[0x8];
    Object_142F842C0_1* p08;                // 0x08
};

void* sub_0000000142F84280(void*, void*);   // 0x0000000142F84280
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142F842C0
void* sub_0000000142F842C0(Object_142F842C0* pArg1, Object_142F842C0_2* pArg2)
{
    *pArg1->p08 = pArg2->t0C;
    sub_0000000142F84280(pArg1, pArg2);
    return pArg1;
}
