// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430B9130;
struct Object_1430B9130_1;
struct Object_1430B9130_1
{
    char _unk0x00[0x200];
};
struct Object_1430B9130
{
    char _unk0x00[0x200];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001430B91F0(void*);   // 0x00000001430B91F0
void* sub_00000001430B9800(void*);   // 0x00000001430B9800
void* sub_00000001430B9C30(void*, void*);   // 0x00000001430B9C30

// 0x00000001430B9130
void* sub_00000001430B9130(Object_1430B9130_1* pArg1, Object_1430B9130_1* pArg2, Object_1430B9130* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)512, sub_00000001430B91F0(pArg3));
        void* pLocal2 = sub_00000001430B9800(pArg1);
        sub_00000001430B9C30(pLocal1, pLocal2);
    }
    return pArg3;
}
