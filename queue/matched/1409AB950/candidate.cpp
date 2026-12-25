// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409AB950;
struct Object_1409AB950_1;
struct Object_1409AB950_2;
struct Object_1409AB950_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1409AB950_1
{
    char _unk0x00[0x1F8];
    unsigned char n1F8;                     // 0x1F8
};
struct Object_1409AB950
{
    Object_1409AB950_1** p00;               // 0x00
    Object_1409AB950_2** p08;               // 0x08
    int* p10;                               // 0x10
    int* p18;                               // 0x18
};

extern char g_00000001499964E0[];   // 0x00000001499964E0
void sub_00000001409A9540(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001409A9540

// 0x00000001409AB950
void sub_00000001409AB950(Object_1409AB950* pArg1, ...)
{
    int nLocal1 = *pArg1->p10 - *pArg1->p18;
    sub_00000001409A9540(g_00000001499964E0, (void*)"Level ", &(*pArg1->p00)->n1F8, (void*)": has a width of ", &(*pArg1->p08)->n08, (void*)" but a bounds width of ", &nLocal1);
}
