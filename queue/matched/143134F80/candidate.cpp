// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143134F80)(void*, void*, int, int, int, void*);
struct Object_143134F80;
struct Object_143134F80_1;
struct Object_143134F80_2;
struct Object_143134F80_3;
struct Object_143134F80_4;
struct Object_143134F80_5;
struct Object_143134F80_5
{
    char _unk0x00[0x10];
    Object_143134F80_4** p10;               // 0x10
};
struct Object_143134F80_4
{
    char _unk0x00[0x100];
    Fn_143134F80 p100;                      // 0x100
};
struct Object_143134F80_3
{
    char _unk0x00[0x3A8];
};
struct Object_143134F80_2
{
    char _unk0x00[0x90];
    void* ap90[1];                          // 0x90
    char _unk0x98[0x28];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x8];
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
    char _unk0xE0[0x758];
    unsigned char n838;                     // 0x838
    char _unk0x839[0x3A7];
    unsigned char nBE0;                     // 0xBE0
    char _unk0xBE1[0x3A7];
    unsigned char nF88;                     // 0xF88
    char _unk0xF89[0x3A7];
    Object_143134F80_3 at1330[1];           // 0x1330
};
struct Object_143134F80_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    char _unk0x48[0x8];
};
struct Object_143134F80
{
    char _unk0x00;
};

void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
int sub_0000000143137230(void*);   // 0x0000000143137230
int sub_00000001431376D0(void*, int, int);   // 0x00000001431376D0

// 0x0000000143134F80
void sub_0000000143134F80(Object_143134F80_2* pArg1, Object_143134F80_5* pArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 4; ++nLocal1)
    {
        Object_143134F80 tLocal2 = {};
        int nLocal3 = sub_00000001431376D0(&tLocal2, nLocal1 - 1, 4);
        int nLocal4 = sub_00000001431376D0(&tLocal2, nLocal1 - 2, 4);
        int nLocal5 = sub_00000001431376D0(&tLocal2, nLocal1 - 3, 4);
        Object_143134F80_1 tLocal6;
        tLocal6.p00 = *(void**)sub_0000000142CC8F90(pArg1->pC0);
        tLocal6.p08 = *(void**)sub_0000000142CC8F90(&pArg1->n838);
        tLocal6.p10 = *(void**)sub_0000000142CC8F90(pArg1->pD8);
        tLocal6.p18 = *(void**)sub_0000000142CC8F90(pArg1->pD0);
        tLocal6.p20 = *(void**)sub_0000000142CC8F90(&pArg1->nBE0);
        tLocal6.p28 = *(void**)sub_0000000142CC8F90(&pArg1->nF88);
        tLocal6.p30 = *(void**)sub_0000000142CC8F90(&pArg1->at1330[nLocal3]);
        tLocal6.p38 = *(void**)sub_0000000142CC8F90(&pArg1->at1330[nLocal4]);
        tLocal6.p40 = *(void**)sub_0000000142CC8F90(&pArg1->at1330[nLocal5]);
        Object_143134F80_4** pLocal7 = pArg2->p10;
        Fn_143134F80 pLocal8 = (*pArg2->p10)->p100;
        int nLocal9 = sub_0000000143137230(&tLocal6);
        void* pLocal10 = pArg1->ap90[(int)nLocal1];
        pLocal8(pLocal7, pLocal10, 0, 0, nLocal9, &tLocal6);
    }
}
