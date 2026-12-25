// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143365EB0)(void*, int, void*);
struct Object_143365EB0;
struct Object_143365EB0_1;
struct Object_143365EB0_2;
struct Object_143365EB0_2
{
    char _unk0x00[0xF8];
    int nF8;                                // 0xF8
};
struct Object_143365EB0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    Object_143365EB0_2* p28;                // 0x28
};
struct Object_143365EB0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

extern Fn_143365EB0 g_00000001481A4478[];   // 0x00000001481A4478
void sub_00000001433C3020(void*, void*, int, void*, int);   // 0x00000001433C3020

// 0x0000000143365EB0
void sub_0000000143365EB0(Object_143365EB0* pArg1, Object_143365EB0_1* pArg2)
{
    sub_00000001433C3020(pArg1->p28, pArg2->p10, pArg2->n04, pArg2->p20, pArg2->p28->nF8);
    g_00000001481A4478[1](pArg1->p30, pArg2->n00, pArg2->p18);
}
