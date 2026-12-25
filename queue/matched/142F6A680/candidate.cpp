// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F6A680;
struct Object_142F6A680_1;
struct Object_142F6A680_1
{
    char _unk0x00[0x80];
};
struct Object_142F6A680
{
    char _unk0x00[0x80];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142F6AA60(void*);   // 0x0000000142F6AA60
void* sub_0000000142F6BAF0(void*, void*);   // 0x0000000142F6BAF0

// 0x0000000142F6A680
void* sub_0000000142F6A680(Object_142F6A680_1* pArg1, Object_142F6A680_1* pArg2, Object_142F6A680* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)128, sub_0000000142F6AA60(pArg3));
        sub_0000000142F6BAF0(pLocal1, pArg1);
    }
    return pArg3;
}
