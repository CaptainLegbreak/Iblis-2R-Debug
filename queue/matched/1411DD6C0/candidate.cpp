// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411DD6C0;
struct Object_1411DD6C0_1;
struct Object_1411DD6C0_1
{
    char _unk0x00[0x10];
};
struct Object_1411DD6C0
{
    char _unk0x00[0x10];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001411DFB40(void*);   // 0x00000001411DFB40
void* sub_00000001412BEF50(void*, void*);   // 0x00000001412BEF50

// 0x00000001411DD6C0
void* sub_00000001411DD6C0(Object_1411DD6C0_1* pArg1, Object_1411DD6C0_1* pArg2, Object_1411DD6C0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)16, sub_00000001411DFB40(pArg3));
        sub_00000001412BEF50(pLocal1, pArg1);
    }
    return pArg3;
}
