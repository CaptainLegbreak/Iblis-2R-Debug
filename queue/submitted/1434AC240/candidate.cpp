// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AC240;
struct Object_1434AC240
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_00000001433D9EE0(void*, char, void*, int);   // 0x00000001433D9EE0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143469EC0(void*, int, void*, void*);   // 0x0000000143469EC0

// 0x00000001434AC240
void* sub_00000001434AC240(Object_1434AC240* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_0000000143469EC0(pArg1->p08, nArg3, &nLocal1, pArg4);
    sub_00000001433D9EE0(pArg2, 1, pLocal2, nLocal1);
    return pArg2;
}
