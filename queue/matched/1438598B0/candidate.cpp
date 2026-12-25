// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438598B0;
struct Object_1438598B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
};

extern char g_00000001482CF858[];   // 0x00000001482CF858
void* sub_0000000143858FB0(void*, void*);   // 0x0000000143858FB0
void* sub_000000014385A5B0(void*, int);   // 0x000000014385A5B0

// 0x00000001438598B0
void* sub_00000001438598B0(Object_1438598B0* pArg1)
{
    sub_0000000143858FB0(pArg1, (void*)"(string)");
    pArg1->p00 = g_00000001482CF858;
    sub_000000014385A5B0(&pArg1->n30, 1);
    return pArg1;
}
