// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410327E0;
struct Object_1410327E0_1;
struct Object_1410327E0_1
{
    char _unk0x00[0xB0];
};
struct Object_1410327E0
{
    char _unk0x00[0xB0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141032D10(void*);   // 0x0000000141032D10
void* sub_0000000141033AC0(void*);   // 0x0000000141033AC0
void* sub_00000001410349E0(void*, void*);   // 0x00000001410349E0

// 0x00000001410327E0
void* sub_00000001410327E0(Object_1410327E0_1* pArg1, Object_1410327E0_1* pArg2, Object_1410327E0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)176, sub_0000000141032D10(pArg3));
        void* pLocal2 = sub_0000000141033AC0(pArg1);
        sub_00000001410349E0(pLocal1, pLocal2);
    }
    return pArg3;
}
