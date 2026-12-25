// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B47900;
struct Object_140B47900_1;
struct Object_140B47900_1
{
    char _unk0x00[0x270];
};
struct Object_140B47900
{
    char _unk0x00[0x270];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140B47A30(void*);   // 0x0000000140B47A30
void* sub_0000000140B47EB0(void*);   // 0x0000000140B47EB0
void* sub_0000000140B48B00(void*, void*);   // 0x0000000140B48B00

// 0x0000000140B47900
void* sub_0000000140B47900(Object_140B47900_1* pArg1, Object_140B47900_1* pArg2, Object_140B47900* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)624, sub_0000000140B47A30(pArg3));
        void* pLocal2 = sub_0000000140B47EB0(pArg1);
        sub_0000000140B48B00(pLocal1, pLocal2);
    }
    return pArg3;
}
