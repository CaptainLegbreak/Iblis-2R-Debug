// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A15070;
struct Object_140A15070_1;
struct Object_140A15070_1
{
    char _unk0x00[0x3E8];
};
struct Object_140A15070
{
    char _unk0x00[0x3E8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140A15F10(void*);   // 0x0000000140A15F10
void* sub_0000000140A1AA80(void*, void*);   // 0x0000000140A1AA80

// 0x0000000140A15070
void* sub_0000000140A15070(Object_140A15070_1* pArg1, Object_140A15070_1* pArg2, Object_140A15070* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)1000, sub_0000000140A15F10(pArg3));
        sub_0000000140A1AA80(pLocal1, pArg1);
    }
    return pArg3;
}
