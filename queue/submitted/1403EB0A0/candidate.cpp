// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403EB0A0;
struct Object_1403EB0A0_1;
struct Object_1403EB0A0_1
{
    char _unk0x00[0x818];
};
struct Object_1403EB0A0
{
    char _unk0x00[0x818];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403EB170(void*);   // 0x00000001403EB170
void* sub_00000001403EB920(void*);   // 0x00000001403EB920
void* sub_00000001403EC1F0(void*, void*);   // 0x00000001403EC1F0

// 0x00000001403EB0A0
void* sub_00000001403EB0A0(Object_1403EB0A0_1* pArg1, Object_1403EB0A0_1* pArg2, Object_1403EB0A0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)0x818, sub_00000001403EB170(pArg3));
        void* pLocal2 = sub_00000001403EB920(pArg1);
        sub_00000001403EC1F0(pLocal1, pLocal2);
    }
    return pArg3;
}
