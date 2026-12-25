// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145133F00;
struct Object_145133F00_1;
struct Object_145133F00_2;
struct Object_145133F00_2
{
    void* _unk0x00[7];
};
struct Object_145133F00_1
{
    void* _unk0x00[5];
};
struct Object_145133F00
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149390418[];   // 0x0000000149390418
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000145134710(void*, void*);   // 0x0000000145134710
void* sub_0000000145136920(void*);   // 0x0000000145136920
void* sub_0000000145136940(void*);   // 0x0000000145136940
void* sub_0000000145136980(void*);   // 0x0000000145136980
void* sub_00000001451378D0(void*, void*);   // 0x00000001451378D0
void* sub_0000000145138700(void*, void*, int, void*, void*, void*);   // 0x0000000145138700
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145133F00
void* sub_0000000145133F00(Object_145133F00* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149390418;
    void* pLocal1 = sub_0000000140335550((void*)152, &pArg1->n10);
    void* pLocal2 = sub_0000000145136920(pArg6);
    Object_145133F00_1 tLocal3;
    Object_145133F00_1* pLocal4 = &tLocal3;
    Object_145133F00_2 tLocal5;
    Object_145133F00_2* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000145134710(pLocal4, sub_00000001451378D0(pLocal6, sub_0000000145136980(pArg5)));
    void* pLocal8 = sub_0000000145136940(pArg4);
    int nLocal9 = *(int*)sub_0000000140344420(pArg3);
    void* pLocal10 = sub_00000001403BE2C0(pArg2);
    sub_0000000145138700(pLocal1, pLocal10, nLocal9, pLocal8, pLocal7, pLocal2);
    return pArg1;
}
