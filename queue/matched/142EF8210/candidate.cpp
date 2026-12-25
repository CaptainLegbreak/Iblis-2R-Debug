// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EF8210;
struct Object_142EF8210_1;
struct Object_142EF8210_2;
struct Object_142EF8210_2
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_142EF8210_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142EF8210
{
    Object_142EF8210_2* p00;                // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x10];
    unsigned char n30;                      // 0x30
};

void sub_0000000142EC00B0(void*, void*);   // 0x0000000142EC00B0
void sub_0000000142EC0490(void*, void*);   // 0x0000000142EC0490
void* sub_0000000142EFF1F0(void*);   // 0x0000000142EFF1F0
void sub_0000000142EFF2C0(void*);   // 0x0000000142EFF2C0
void* sub_0000000142EFF4D0(void*);   // 0x0000000142EFF4D0

// 0x0000000142EF8210
void sub_0000000142EF8210(Object_142EF8210* pArg1)
{
    void* pLocal1 = &pArg1->n30;
    Object_142EF8210_1* pLocal2 = (Object_142EF8210_1*)sub_0000000142EFF1F0(pLocal1);
    for (Object_142EF8210_1* pLocal3 = (Object_142EF8210_1*)sub_0000000142EFF4D0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142EF8210_1* pLocal4 = pLocal2;
        void* pLocal5 = &pArg1->p00->n348;
        sub_0000000142EC0490(pLocal5, pLocal4->p08);
    }
    sub_0000000142EFF2C0(&pArg1->n30);
    if (pArg1->p10)
    {
        void* pLocal6 = &pArg1->p00->n348;
        sub_0000000142EC0490(pLocal6, pArg1->p10);
        pArg1->p10 = nullptr;
    }
    if (pArg1->p18)
    {
        void* pLocal7 = &pArg1->p00->n348;
        sub_0000000142EC00B0(pLocal7, pArg1->p18);
        pArg1->p18 = nullptr;
    }
}
