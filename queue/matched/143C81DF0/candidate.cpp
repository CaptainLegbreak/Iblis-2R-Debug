// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C81DF0;
struct Object_143C81DF0_1;
struct Object_143C81DF0_2;
struct Object_143C81DF0_3;
struct Vector_140BFB190;
struct sub_0000000140BB3000_Entry;
struct Object_143C81DF0_3
{
    char _unk0x00[0x8];
};
struct Object_143C81DF0_2
{
    void* p00;                              // 0x00
    Object_143C81DF0_3 t08;                 // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_143C81DF0_1
{
    char _unk0x00[0x507F90];
    unsigned char n507F90;                  // 0x507F90
    char _unk0x507F91[0x7];
    unsigned char n507F98;                  // 0x507F98
};
struct Object_143C81DF0
{
    void* _unk0x00[3];
};
struct Vector_140BFB190
{
    sub_0000000140BB3000_Entry& EmplaceBack();   // 0x0000000143C773C0
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403AAC50(void*, void*);   // 0x00000001403AAC50
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* sub_0000000140FB1140(void*, void*);   // 0x0000000140FB1140
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C85190(void*);   // 0x0000000143C85190
void* sub_0000000143C881B0(void*, void*);   // 0x0000000143C881B0
void* sub_0000000143C89F20(void*);   // 0x0000000143C89F20

// 0x0000000143C81DF0
void sub_0000000143C81DF0(Object_143C81DF0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_143C81DF0 tLocal1;
    sub_00000001403AAC50(&tLocal1, &pArg1->n507F90);
    if (sub_0000000143C89F20(&pArg1->n507F98) == (void*)64)
    {
        void* pLocal2 = &pArg1->n507F98;
        sub_0000000143C881B0(pLocal2, sub_0000000143C85190(&pArg1->n507F98));
    }
    Object_143C81DF0_2* pLocal3 = (Object_143C81DF0_2*)(&((Vector_140BFB190*)(&pArg1->n507F98))->EmplaceBack());
    pLocal3->p00 = pArg2;
    sub_0000000140FB1140(&pLocal3->n10, pArg3);
    void* pLocal4;
    pLocal3->t08 = *(Object_143C81DF0_3*)sub_00000001408A7800(&pLocal4);
    LogWrite((char const*)"Debug Event Emitted", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.h", 545, (char const*)"%s", sub_000000014033DC20(pArg3));
    sub_00000001403AAEF0(&tLocal1);
}
