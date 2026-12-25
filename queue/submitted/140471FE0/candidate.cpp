// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140471FE0;
struct Object_140471FE0_1;
struct Object_140471FE0_1
{
    char _unk0x00[0x108];
};
struct Object_140471FE0
{
    char _unk0x00[0x108];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140472350(void*);   // 0x0000000140472350
void* sub_0000000140476E50(void*, void*);   // 0x0000000140476E50

// 0x0000000140471FE0
void* sub_0000000140471FE0(Object_140471FE0_1* pArg1, Object_140471FE0_1* pArg2, Object_140471FE0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)264, sub_0000000140472350(pArg3));
        sub_0000000140476E50(pLocal1, pArg1);
    }
    return pArg3;
}
