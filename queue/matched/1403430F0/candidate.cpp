// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403430F0;
struct Object_1403430F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000145B90F20[];   // 0x0000000145B90F20
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_0000000140344440(void*);   // 0x0000000140344440
void* sub_0000000140345180(void*, void*, void*);   // 0x0000000140345180
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403430F0
void* sub_00000001403430F0(Object_1403430F0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145B90F20;
    void* pLocal1 = sub_0000000140335550((void*)40, &pArg1->n10);
    void* pLocal2 = (void*)(unsigned long long)*(unsigned int*)sub_0000000140344420(pArg3);
    void* pLocal3 = *(void**)sub_0000000140344440(pArg2);
    sub_0000000140345180(pLocal1, pLocal3, pLocal2);
    return pArg1;
}
