// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451A9970;
struct Object_1451A9970
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

extern char g_0000000149397018[];   // 0x0000000149397018
void* sub_00000001450068D0(void*, void*);   // 0x00000001450068D0
void* sub_0000000145183B10(void*, void*);   // 0x0000000145183B10
void sub_0000000145193430(void*);   // 0x0000000145193430
void* sub_00000001451A9A20(void*);   // 0x00000001451A9A20
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001451A9970
void* sub_00000001451A9970(Object_1451A9970* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001451A9A20(pArg1);
    pArg1->p00 = g_0000000149397018;
    pArg1->p10 = pArg2;
    void* pLocal1 = &pArg1->n18;
    sub_00000001450068D0(pLocal1, pArg3);
    void* pLocal2 = pArg1->p10;
    sub_0000000145183B10(pLocal2, (void*)"<tr>");
    sub_0000000145193430(pArg3);
    return pArg1;
}
