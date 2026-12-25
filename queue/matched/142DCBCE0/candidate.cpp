// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DCBCE0;
struct Object_142DCBCE0_1;
struct Object_142DCBCE0_1
{
    char _unk0x00[0x7F8];
};
struct Object_142DCBCE0
{
    char _unk0x00[0x7F8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142DCC2B0(void*);   // 0x0000000142DCC2B0
void* sub_0000000142DD1010(void*);   // 0x0000000142DD1010
void* sub_0000000142DDB520(void*, void*);   // 0x0000000142DDB520

// 0x0000000142DCBCE0
void* sub_0000000142DCBCE0(Object_142DCBCE0_1* pArg1, Object_142DCBCE0_1* pArg2, Object_142DCBCE0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)0x7F8, sub_0000000142DCC2B0(pArg3));
        void* pLocal2 = sub_0000000142DD1010(pArg1);
        sub_0000000142DDB520(pLocal1, pLocal2);
    }
    return pArg3;
}
