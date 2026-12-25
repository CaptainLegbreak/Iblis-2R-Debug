// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411DEAD0;
struct Object_1411DEAD0_1;
struct Object_1411DEAD0_1
{
    char _unk0x00[0xE8];
};
struct Object_1411DEAD0
{
    char _unk0x00[0xE8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001411DF400(void*);   // 0x00000001411DF400
void* sub_00000001412653F0(void*);   // 0x00000001412653F0
void* sub_00000001412B1940(void*, void*);   // 0x00000001412B1940

// 0x00000001411DEAD0
void* sub_00000001411DEAD0(Object_1411DEAD0_1* pArg1, Object_1411DEAD0_1* pArg2, Object_1411DEAD0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)232, sub_00000001411DF400(pArg3));
        void* pLocal2 = sub_00000001412653F0(pArg1);
        sub_00000001412B1940(pLocal1, pLocal2);
    }
    return pArg3;
}
