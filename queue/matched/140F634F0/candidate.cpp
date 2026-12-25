// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F634F0;
struct Object_140F634F0_1;
struct Object_140F634F0_1
{
    char _unk0x00[0x540];
};
struct Object_140F634F0
{
    char _unk0x00[0x540];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140F636B0(void*);   // 0x0000000140F636B0
void* sub_0000000140F67480(void*, void*);   // 0x0000000140F67480

// 0x0000000140F634F0
void* sub_0000000140F634F0(Object_140F634F0_1* pArg1, Object_140F634F0_1* pArg2, Object_140F634F0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)0x540, sub_0000000140F636B0(pArg3));
        sub_0000000140F67480(pLocal1, pArg1);
    }
    return pArg3;
}
