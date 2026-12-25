// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EBBA10;
struct Object_142EBBA10_1;
struct Object_142EBBA10_2;
struct Object_142EBBA10_2
{
    float f00;                              // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB];
    unsigned char n1C;                      // 0x1C
};
struct Object_142EBBA10_1
{
    void* _unk0x00[2];
};
struct Object_142EBBA10
{
    char _unk0x00[0xC];
};

extern char g_0000000147AD84F0[];   // 0x0000000147AD84F0
void* sub_00000001413D58D0(void*, void*, void*);   // 0x00000001413D58D0
void sub_0000000142EBD860(void*, void*, void*, void*, float, void*);   // 0x0000000142EBD860

// 0x0000000142EBBA10
void sub_0000000142EBBA10(void* pArg1, Object_142EBBA10_2* pArg2, void* pArg3)
{
    Object_142EBBA10 tLocal1;
    Object_142EBBA10_1 tLocal2;
    tLocal1 = *(Object_142EBBA10*)sub_00000001413D58D0(&tLocal2, pArg1, g_0000000147AD84F0);
    sub_0000000142EBD860(&tLocal1, &pArg2->n10, &pArg2->n1C, &pArg2->n04, pArg2->f00, pArg3);
}
