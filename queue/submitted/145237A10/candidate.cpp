// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145237A10;
struct Object_145237A10
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001493B13A0[];   // 0x00000001493B13A0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000145245350(void*);   // 0x0000000145245350
void* sub_000000014524CFD0(void*, void*, void*, void*);   // 0x000000014524CFD0

// 0x0000000145237A10
void* sub_0000000145237A10(Object_145237A10* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493B13A0;
    void* pLocal1 = sub_0000000140335550((void*)32, &pArg1->n10);
    void* pLocal2 = *(void**)sub_0000000140600B90(pArg4);
    void* pLocal3 = (void*)(long long)*sub_0000000140352C80(pArg3);
    void* pLocal4 = sub_0000000145245350(pArg2);
    sub_000000014524CFD0(pLocal1, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
