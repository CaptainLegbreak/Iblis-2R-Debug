// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143288920;
struct Object_143288920
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
};

extern char g_0000000148194F70[];   // 0x0000000148194F70
void* sub_000000014101CAB0(void*);   // 0x000000014101CAB0
void* sub_000000014327F110(void*, void*);   // 0x000000014327F110

// 0x0000000143288920
void* sub_0000000143288920(Object_143288920* pArg1, void* pArg2)
{
    sub_000000014327F110(pArg1, pArg2);
    pArg1->p00 = g_0000000148194F70;
    pArg1->p20 = nullptr;
    sub_000000014101CAB0(&pArg1->n28);
    return pArg1;
}
