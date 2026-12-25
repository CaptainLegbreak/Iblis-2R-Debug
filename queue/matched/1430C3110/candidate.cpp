// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430C3110;
struct Object_1430C3110_1;
struct Object_1430C3110_1
{
    char _unk0x00[0x1A0];
};
struct Object_1430C3110
{
    char _unk0x00[0x1A0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001430C31C0(void*);   // 0x00000001430C31C0
void* sub_00000001430C3430(void*);   // 0x00000001430C3430
void* sub_00000001430C3750(void*, void*);   // 0x00000001430C3750

// 0x00000001430C3110
void* sub_00000001430C3110(Object_1430C3110_1* pArg1, Object_1430C3110_1* pArg2, Object_1430C3110* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)416, sub_00000001430C31C0(pArg3));
        void* pLocal2 = sub_00000001430C3430(pArg1);
        sub_00000001430C3750(pLocal1, pLocal2);
    }
    return pArg3;
}
