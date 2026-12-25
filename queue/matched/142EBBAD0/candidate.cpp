// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EBBAD0;
struct Object_142EBBAD0_1;
struct Object_142EBBAD0_2;
struct Object_142EBBAD0_2
{
    float f00;                              // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_142EBBAD0_1
{
    void* _unk0x00[2];
};
struct Object_142EBBAD0
{
    char _unk0x00[0xC];
};

extern char g_0000000147AD84F0[];   // 0x0000000147AD84F0
extern char g_0000000147AD8500[];   // 0x0000000147AD8500
extern char g_0000000147AD8510[];   // 0x0000000147AD8510
extern char g_0000000147AD8520[];   // 0x0000000147AD8520
void* sub_00000001413D58D0(void*, void*, void*);   // 0x00000001413D58D0
void sub_0000000142EBD860(void*, void*, void*, void*, float, void*);   // 0x0000000142EBD860

// 0x0000000142EBBAD0
void sub_0000000142EBBAD0(void* pArg1, Object_142EBBAD0_2* pArg2, void* pArg3)
{
    Object_142EBBAD0 tLocal1;
    Object_142EBBAD0_1 tLocal2;
    tLocal1 = *(Object_142EBBAD0*)sub_00000001413D58D0(&tLocal2, pArg1, g_0000000147AD84F0);
    sub_0000000142EBD860(&tLocal1, g_0000000147AD8510, g_0000000147AD8500, &pArg2->n04, pArg2->f00, pArg3);
    sub_0000000142EBD860(&tLocal1, g_0000000147AD8510, g_0000000147AD8520, &pArg2->n04, pArg2->f00, pArg3);
    sub_0000000142EBD860(&tLocal1, g_0000000147AD8520, g_0000000147AD8500, &pArg2->n04, pArg2->f00, pArg3);
}
