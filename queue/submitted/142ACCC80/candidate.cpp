// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ACCC80;
struct Object_142ACCC80_1;
struct Object_142ACCC80_1
{
    char _unk0x00[0x1D8];
};
struct Object_142ACCC80
{
    char _unk0x00[0x1D8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142ACE2E0(void*);   // 0x0000000142ACE2E0
void* sub_0000000142AD7060(void*, void*);   // 0x0000000142AD7060

// 0x0000000142ACCC80
void* sub_0000000142ACCC80(Object_142ACCC80_1* pArg1, Object_142ACCC80_1* pArg2, Object_142ACCC80* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)472, sub_0000000142ACE2E0(pArg3));
        sub_0000000142AD7060(pLocal1, pArg1);
    }
    return pArg3;
}
