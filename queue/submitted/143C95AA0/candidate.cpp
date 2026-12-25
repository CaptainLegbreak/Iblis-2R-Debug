// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C95AA0;
struct Object_143C95AA0_1;
struct Object_143C95AA0_1
{
    char _unk0x00[0x4];
};
struct Object_143C95AA0
{
    char _unk0x00[0x4];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C95C90(void*);   // 0x0000000143C95C90
void* sub_0000000143C992A0(void*, void*);   // 0x0000000143C992A0

// 0x0000000143C95AA0
void* sub_0000000143C95AA0(Object_143C95AA0_1* pArg1, Object_143C95AA0_1* pArg2, Object_143C95AA0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)4, sub_0000000143C95C90(pArg3));
        sub_0000000143C992A0(pLocal1, pArg1);
    }
    return pArg3;
}
