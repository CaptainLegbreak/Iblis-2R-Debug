// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415542A0;
struct Object_1415542A0_1;
struct Object_1415542A0_1
{
    char _unk0x00[0x8];
};
struct Object_1415542A0
{
    char _unk0x00[0x8];
};

void* Element_140F13910(void*, void*);   // 0x00000001414DAAA0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141554260(void*);   // 0x0000000141554260

// 0x00000001415542A0
void* sub_00000001415542A0(Object_1415542A0_1* pArg1, Object_1415542A0_1* pArg2, Object_1415542A0* pArg3)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        Element_140F13910(pArg3, sub_0000000141554260(pArg1));
    }
    return pArg3;
}
