// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DCC0A0;
struct Object_142DCC0A0_1;
struct Object_142DCC0A0_2;
struct Object_142DCC0A0_2
{
    char _unk0x00[0x10];
};
struct Object_142DCC0A0_1
{
    char _unk0x00[0x10];
};
struct Object_142DCC0A0
{
    char _unk0x00[0x10];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142DCC340(void*);   // 0x0000000142DCC340
void* sub_0000000142DD1130(void*);   // 0x0000000142DD1130

// 0x0000000142DCC0A0
void* sub_0000000142DCC0A0(Object_142DCC0A0_1* pArg1, Object_142DCC0A0_1* pArg2, Object_142DCC0A0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        Object_142DCC0A0_2* pLocal1 = (Object_142DCC0A0_2*)sub_0000000140335550((void*)16, sub_0000000142DCC340(pArg3));
        *pLocal1 = *(Object_142DCC0A0_2*)sub_0000000142DD1130(pArg1);
    }
    return pArg3;
}
