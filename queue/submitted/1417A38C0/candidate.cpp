// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417A38C0;
struct Object_1417A38C0_1;
struct Object_1417A38C0_1
{
    void* _unk0x00[2];
};
struct Object_1417A38C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000145FE0198[];   // 0x0000000145FE0198
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000141062AE0(void*, void*);   // 0x0000000141062AE0
void* sub_0000000141455C00(void*);   // 0x0000000141455C00
void* sub_00000001417A7A70(void*);   // 0x00000001417A7A70
void* sub_00000001417A7AC0(void*);   // 0x00000001417A7AC0
void* sub_00000001417A7B20(void*);   // 0x00000001417A7B20
void* sub_00000001417AA480(void*, void*, void*, void*, int);   // 0x00000001417AA480

// 0x00000001417A38C0
void* sub_00000001417A38C0(Object_1417A38C0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145FE0198;
    void* pLocal1 = sub_0000000140335550((void*)80, &pArg1->n10);
    int nLocal2 = *(int*)sub_00000001417A7AC0(pArg5);
    void* pLocal3 = sub_0000000141455C00(pArg4);
    void* pLocal4 = *(void**)sub_00000001417A7A70(pArg3);
    Object_1417A38C0_1 tLocal5;
    Object_1417A38C0_1* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000141062AE0(pLocal6, sub_00000001417A7B20(pArg2));
    sub_00000001417AA480(pLocal1, pLocal7, pLocal4, pLocal3, nLocal2);
    return pArg1;
}
