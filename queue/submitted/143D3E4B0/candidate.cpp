// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3E4B0;
struct Object_143D3E4B0_1;
struct Object_143D3E4B0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_143D3E4B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000143D3E4B0
void* sub_0000000143D3E4B0(Object_143D3E4B0* pArg1, Object_143D3E4B0_1* pArg2)
{
    pArg1->n08 = pArg2->n08;
    if (pArg1->n08)
    {
        Object_143D3E4B0_1* pLocal1 = pArg2;
        void** pLocal2 = (void**)sub_0000000140335550((void*)8, &pArg1->n00);
        *pLocal2 = pLocal1->p00;
    }
    return pArg1;
}
