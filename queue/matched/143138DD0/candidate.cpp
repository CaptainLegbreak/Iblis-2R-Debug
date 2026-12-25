// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143138DD0)(void*, void*, int, int, int, void*);
struct Object_143138DD0;
struct Object_143138DD0_1;
struct Object_143138DD0_2;
struct Object_143138DD0_3;
struct Object_143138DD0_3
{
    char _unk0x00[0x10];
    Object_143138DD0_2** p10;               // 0x10
};
struct Object_143138DD0_2
{
    char _unk0x00[0x100];
    Fn_143138DD0 p100;                      // 0x100
};
struct Object_143138DD0_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
    char _unk0x38[0x8];
    void* p40;                              // 0x40
};
struct Object_143138DD0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
int sub_0000000143139100(void*);   // 0x0000000143139100

// 0x0000000143138DD0
void sub_0000000143138DD0(Object_143138DD0_1* pArg1, Object_143138DD0_3* pArg2)
{
    Object_143138DD0 tLocal1;
    tLocal1.p00 = *(void**)sub_0000000142CC8F90(pArg1->p30);
    tLocal1.p08 = *(void**)sub_0000000142CC8F90(pArg1->p40);
    Object_143138DD0_2** pLocal2 = pArg2->p10;
    Fn_143138DD0 pLocal3 = (*pArg2->p10)->p100;
    int nLocal4 = sub_0000000143139100(&tLocal1);
    void* pLocal5 = pArg1->p20;
    pLocal3(pLocal2, pLocal5, 0, 0, nLocal4, &tLocal1);
}
