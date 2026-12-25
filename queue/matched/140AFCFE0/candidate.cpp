// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AFCFE0;
struct Object_140AFCFE0_1;
struct Object_140AFCFE0_1
{
    char _unk0x00[0xA0];
};
struct Object_140AFCFE0
{
    char _unk0x00[0xA0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014091D1D0(void*);   // 0x000000014091D1D0
void* sub_0000000140AFD5A0(void*, void*);   // 0x0000000140AFD5A0

// 0x0000000140AFCFE0
void* sub_0000000140AFCFE0(Object_140AFCFE0_1* pArg1, Object_140AFCFE0_1* pArg2, Object_140AFCFE0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)160, sub_000000014091D1D0(pArg3));
        sub_0000000140AFD5A0(pLocal1, pArg1);
    }
    return pArg3;
}
