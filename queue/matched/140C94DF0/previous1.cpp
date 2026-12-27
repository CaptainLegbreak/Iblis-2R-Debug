// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C94DF0;
struct Object_140C9B7A0;
struct Object_140C94DF0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x28];
    Object_140C94DF0* p38;                  // 0x38
};

void sub_0000000140C957A0(void*, void*);   // 0x0000000140C957A0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C9B7A0(Object_140C9B7A0*, void*);   // 0x0000000140C9B7A0
// iblis: differs this caller does not show the class behind the pointer
void* UnitGetEventList(void*);   // 0x0000000140C9B810

// 0x0000000140C94DF0
void sub_0000000140C94DF0(void* pArg1, void* pArg2)
{
    Object_140C94DF0* pLocal1 = (Object_140C94DF0*)UnitGetEventList(pArg2);
    while (pLocal1)
    {
        Object_140C94DF0* pLocal2 = pLocal1->p38;
        sub_0000000140C957A0(pArg1, pLocal1);
        pLocal1->p08 = nullptr;
        pLocal1 = pLocal2;
    }
    sub_0000000140C9B7A0((Object_140C9B7A0*)pArg2, nullptr);
}
