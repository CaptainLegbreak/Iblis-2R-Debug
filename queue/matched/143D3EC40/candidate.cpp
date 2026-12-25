// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3EC40;
struct Object_143D3EC40_1;
struct Object_143D3EC40_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};
struct Object_143D3EC40
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};

void* sub_0000000143D3E930(void*, void*);   // 0x0000000143D3E930

// 0x0000000143D3EC40
void* sub_0000000143D3EC40(Object_143D3EC40* pArg1, Object_143D3EC40_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000143D3E930(pLocal1, &pArg2->n08);
    pArg1->n20 = pArg2->n20;
    return pArg1;
}
