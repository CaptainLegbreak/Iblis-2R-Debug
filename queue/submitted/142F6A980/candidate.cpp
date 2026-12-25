// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F6A980;
struct Object_142F6A980_1;
struct Object_142F6A980_1
{
    char _unk0x00[0x80];
};
struct Object_142F6A980
{
    char _unk0x00[0x80];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142F6AA60(void*);   // 0x0000000142F6AA60
void* sub_0000000142F6AE80(void*);   // 0x0000000142F6AE80
void* sub_0000000142F6B9F0(void*, void*);   // 0x0000000142F6B9F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142F6A980
void* sub_0000000142F6A980(Object_142F6A980_1* pArg1, Object_142F6A980_1* pArg2, Object_142F6A980* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)128, sub_0000000142F6AA60(pArg3));
        void* pLocal2 = sub_0000000142F6AE80(pArg1);
        sub_0000000142F6B9F0(pLocal1, pLocal2);
    }
    return pArg3;
}
