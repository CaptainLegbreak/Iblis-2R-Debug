// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410826F0;
struct Object_141088560;
struct Object_1410826F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141088560(int, Object_141088560*, void*);   // 0x0000000141088560
void* sub_000000014108BCB0(void*);   // 0x000000014108BCB0

// 0x00000001410826F0
void* sub_00000001410826F0(Object_1410826F0* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000141088560;
    pArg1->p08 = nullptr;
    float* pLocal1 = (float*)sub_0000000140335550((void*)4, &pArg1->p08);
    *pLocal1 = *(float*)sub_000000014108BCB0(pArg3);
    return pArg1;
}
