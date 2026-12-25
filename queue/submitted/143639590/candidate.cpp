// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143639590;
struct Object_143639590
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};

int sub_00000001437D1A50(void*);   // 0x00000001437D1A50

// 0x0000000143639590
void sub_0000000143639590(Object_143639590* pArg1)
{
    int nLocal1 = sub_00000001437D1A50(&pArg1->n20);
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
}
