// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140981750;
struct Object_140981750_1;
struct Object_140981750_1
{
    char _unk0x00[0x58];
};
struct Object_140981750
{
    char _unk0x00[0x58];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140982260(void*);   // 0x0000000140982260
void* sub_00000001409843F0(void*);   // 0x00000001409843F0
void* sub_0000000140989FE0(void*, void*);   // 0x0000000140989FE0

// 0x0000000140981750
void* sub_0000000140981750(Object_140981750_1* pArg1, Object_140981750_1* pArg2, Object_140981750* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)88, sub_0000000140982260(pArg3));
        void* pLocal2 = sub_00000001409843F0(pArg1);
        sub_0000000140989FE0(pLocal1, pLocal2);
    }
    return pArg3;
}
