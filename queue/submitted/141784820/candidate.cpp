// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141784820;
struct Object_141784820
{
    void* _unk0x00[2];
};

extern char g_0000000149A23240[];   // 0x0000000149A23240
void sub_0000000140AEB810(void*, void*, void*);   // 0x0000000140AEB810
void* sub_0000000141126DB0(void*);   // 0x0000000141126DB0
void* sub_000000014112D530(void*, void*);   // 0x000000014112D530
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141784820
void sub_0000000141784820(void** pArg1, ...)
{
    void* pLocal1 = *pArg1;
    Object_141784820 tLocal2;
    void* pLocal3 = sub_0000000141126DB0(sub_000000014112D530(pLocal1, &tLocal2));
    sub_0000000140AEB810(g_0000000149A23240, (void*)"Component registered PostPlacement twice! Only the first registration will be used.", &pLocal3);
}
