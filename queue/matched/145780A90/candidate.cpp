// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145780A90;
struct Object_145780A90
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149497558[];   // 0x0000000149497558
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000145781C80(void*);   // 0x0000000145781C80
void* sub_0000000145781C90(void*);   // 0x0000000145781C90
void* sub_0000000145781CA0(void*);   // 0x0000000145781CA0
void* sub_0000000145781CB0(void*);   // 0x0000000145781CB0
void* sub_0000000145781CC0(void*);   // 0x0000000145781CC0
void* sub_0000000145781CD0(void*);   // 0x0000000145781CD0
void* sub_0000000145781CE0(void*);   // 0x0000000145781CE0
void* sub_0000000145781CF0(void*);   // 0x0000000145781CF0
void* sub_0000000145781D00(void*);   // 0x0000000145781D00
void* sub_0000000145781D10(void*);   // 0x0000000145781D10
void* sub_0000000145781D20(void*);   // 0x0000000145781D20
void* sub_0000000145781DC0(void*);   // 0x0000000145781DC0
void sub_00000001457C9EB0(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001457C9EB0

// 0x0000000145780A90
void* sub_0000000145780A90(Object_145780A90* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11, void* pArg12, void* pArg13)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149497558;
    void* pLocal1 = sub_0000000140335550((void*)320, &pArg1->n10);
    void* pLocal2 = sub_0000000145781DC0(pArg13);
    void* pLocal3 = sub_0000000145781D00(pArg12);
    void* pLocal4 = sub_0000000145781D20(pArg11);
    void* pLocal5 = sub_0000000145781CE0(pArg10);
    void* pLocal6 = sub_0000000145781CD0(pArg9);
    void* pLocal7 = sub_0000000145781D10(pArg8);
    void* pLocal8 = sub_0000000145781CB0(pArg7);
    void* pLocal9 = sub_0000000145781CC0(pArg6);
    void* pLocal10 = sub_0000000145781CA0(pArg5);
    void* pLocal11 = sub_0000000145781CF0(pArg4);
    void* pLocal12 = sub_0000000145781C90(pArg3);
    void* pLocal13 = sub_0000000145781C80(pArg2);
    sub_00000001457C9EB0(pLocal1, pLocal13, pLocal12, pLocal11, pLocal10, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
