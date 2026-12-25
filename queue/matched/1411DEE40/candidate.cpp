// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411DEE40;
struct Object_1411DEE40_1;
struct Object_1411DEE40_1
{
    char _unk0x00[0x168];
};
struct Object_1411DEE40
{
    char _unk0x00[0x168];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001411DFC00(void*);   // 0x00000001411DFC00
void* sub_0000000141265780(void*);   // 0x0000000141265780
void* sub_00000001412C2A70(void*, void*);   // 0x00000001412C2A70
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001411DEE40
void* sub_00000001411DEE40(Object_1411DEE40_1* pArg1, Object_1411DEE40_1* pArg2, Object_1411DEE40* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)360, sub_00000001411DFC00(pArg3));
        void* pLocal2 = sub_0000000141265780(pArg1);
        sub_00000001412C2A70(pLocal1, pLocal2);
    }
    return pArg3;
}
