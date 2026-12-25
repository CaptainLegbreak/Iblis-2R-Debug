// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A15950;
struct Object_140A15950_1;
struct Object_140A15950_1
{
    char _unk0x00[0x6F8];
};
struct Object_140A15950
{
    char _unk0x00[0x6F8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140A15EE0(void*);   // 0x0000000140A15EE0
void* sub_0000000140A17990(void*);   // 0x0000000140A17990
void* sub_0000000140A1A290(void*, void*);   // 0x0000000140A1A290

// 0x0000000140A15950
void* sub_0000000140A15950(Object_140A15950_1* pArg1, Object_140A15950_1* pArg2, Object_140A15950* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)0x6F8, sub_0000000140A15EE0(pArg3));
        void* pLocal2 = sub_0000000140A17990(pArg1);
        sub_0000000140A1A290(pLocal1, pLocal2);
    }
    return pArg3;
}
