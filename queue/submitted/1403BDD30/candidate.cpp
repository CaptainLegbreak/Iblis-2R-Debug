// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403BDD30;
struct Object_1403BDD30_1;
struct Object_1403BDD30_1
{
    char _unk0x00[0xA0];
};
struct Object_1403BDD30
{
    char _unk0x00[0xA0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403BDED0(void*);   // 0x00000001403BDED0
void* sub_00000001403BE400(void*);   // 0x00000001403BE400
void* sub_00000001403BF610(void*, void*);   // 0x00000001403BF610

// 0x00000001403BDD30
void* sub_00000001403BDD30(Object_1403BDD30_1* pArg1, Object_1403BDD30_1* pArg2, Object_1403BDD30* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)160, sub_00000001403BDED0(pArg3));
        void* pLocal2 = sub_00000001403BE400(pArg1);
        sub_00000001403BF610(pLocal1, pLocal2);
    }
    return pArg3;
}
