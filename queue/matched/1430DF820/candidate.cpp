// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1430DF820)(void*, void*, int, int, int, void*);
struct Object_1430DF820;
struct Object_1430DF820_1;
struct Object_1430DF820_2;
struct Object_1430DF820_2
{
    void* _unk0x00[3];
};
struct Object_1430DF820_1
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_1430DF820
{
    char _unk0x00[0x100];
    Fn_1430DF820 p100;                      // 0x100
};

void* sub_0000000142CE4350(void*);   // 0x0000000142CE4350
void* CreateDescriptorTable(void*, void*, void*, void*, void*);   // 0x0000000142E77BF0
void* sub_00000001430E23F0(void*, void*, void*);   // 0x00000001430E23F0
void sub_00000001430E4200(void*, void*);   // 0x00000001430E4200
void* sub_00000001430E44B0(void*);   // 0x00000001430E44B0

// 0x00000001430DF820
void* sub_00000001430DF820(Object_1430DF820_1* pArg1, Object_1430DF820** pArg2, int nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1;
    void* pLocal2;
    CreateDescriptorTable(&pLocal1, (void*)"Fullscreen", pArg2, pArg4, &pLocal2);
    void* pLocal3 = &pArg1->n78;
    Object_1430DF820_2 tLocal4;
    sub_00000001430E4200(pLocal3, sub_00000001430E23F0(&tLocal4, &nArg3, &pLocal2));
    Fn_1430DF820 pLocal5 = (*pArg2)->p100;
    void* pLocal6 = sub_0000000142CE4350(pArg5);
    int nLocal7 = (int)sub_00000001430E44B0(pArg5);
    void* pLocal8 = pLocal2;
    pLocal5(pArg2, pLocal8, 0, 0, nLocal7, pLocal6);
    return pArg1;
}
