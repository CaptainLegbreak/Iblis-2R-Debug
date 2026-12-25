// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CA2A30;
struct Object_140CA2A30_1;
struct Object_140CA2A30_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140CA2A30
{
    void* p00;                              // 0x00
    Object_140CA2A30_1** p08;               // 0x08
};

extern char g_00000001499CE180[];   // 0x00000001499CE180
void sub_0000000140546760(void*, void*);   // 0x0000000140546760
void* sub_0000000140547950(void*, void*, ...);   // 0x0000000140547950

// 0x0000000140CA2A30
void sub_0000000140CA2A30(Object_140CA2A30* pArg1, ...)
{
    void* pLocal1 = sub_0000000140547950(pArg1->p00, (void*)"Tried to add a duplicate unit - Type:%d Class:%d Id:%u\n", (*pArg1->p08)->n00, (*pArg1->p08)->n04, (*pArg1->p08)->n08);
    sub_0000000140546760(g_00000001499CE180, &pLocal1);
}
