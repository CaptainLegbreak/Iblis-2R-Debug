// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143541CD0;
struct Object_143541CD0_1;
struct Object_143541CD0_2;
struct Object_143541CD0_1
{
    char _unk0x00[0x10];
};
struct Object_143541CD0_2
{
    Object_143541CD0_1 t00;                 // 0x00
};
struct Object_143541CD0
{
    Object_143541CD0_1 t00;                 // 0x00
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

void sub_0000000143531190(void*);   // 0x0000000143531190
void* sub_0000000143541F90(void*, void*, void*);   // 0x0000000143541F90

// 0x0000000143541CD0
void* sub_0000000143541CD0(Object_143541CD0* pArg1, void* pArg2, Object_143541CD0_2* pArg3, void* pArg4, void* pArg5)
{
    pArg1->t00 = pArg3->t00;
    pArg1->p10 = pArg4;
    sub_0000000143541F90(&pArg1->n18, pArg2, pArg5);
    sub_0000000143531190(pArg5);
    return pArg1;
}
