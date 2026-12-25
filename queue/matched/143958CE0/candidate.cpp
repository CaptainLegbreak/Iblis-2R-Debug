// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143958CE0;
struct Object_143958CE0_1;
struct Object_143958CE0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_143958CE0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

void* sub_00000001438408D0(void*);   // 0x00000001438408D0
void* sub_0000000143958A70(void*, int, int, void*, int, int, void*);   // 0x0000000143958A70

// 0x0000000143958CE0
void* sub_0000000143958CE0(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    Object_143958CE0* pLocal1 = (Object_143958CE0*)sub_00000001438408D0(pArg1);
    return sub_0000000143958A70(pArg1, ((Object_143958CE0_1*)sub_00000001438408D0(pArg1))->n04, pLocal1->n0C, pArg2, nArg3, nArg4, pArg5);
}
