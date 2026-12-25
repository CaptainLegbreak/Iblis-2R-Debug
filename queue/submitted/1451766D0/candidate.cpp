// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451766D0;
struct Object_1451766D0_1;
struct Object_1451766D0_1
{
    void* _unk0x00[2];
};
struct Object_1451766D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149393E00[];   // 0x0000000149393E00
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000145178BD0(void*);   // 0x0000000145178BD0
void* sub_0000000145178BE0(void*);   // 0x0000000145178BE0
void* sub_0000000145179A90(void*, void*, void*);   // 0x0000000145179A90
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014517A780(void*, void*);   // 0x000000014517A780

// 0x00000001451766D0
void* sub_00000001451766D0(Object_1451766D0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149393E00;
    void* pLocal1 = sub_0000000140335550((void*)40, &pArg1->n10);
    Object_1451766D0_1 tLocal2;
    Object_1451766D0_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_000000014517A780(pLocal3, sub_0000000145178BE0(pArg3));
    void* pLocal5 = sub_0000000145178BD0(pArg2);
    sub_0000000145179A90(pLocal1, pLocal5, pLocal4);
    return pArg1;
}
