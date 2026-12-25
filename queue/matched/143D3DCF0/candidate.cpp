// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3DCF0;
struct Object_143D3DCF0_1;
struct Object_143D3DCF0_1
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
};
struct Object_143D3DCF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000143D3DCF0
void* sub_0000000143D3DCF0(Object_143D3DCF0* pArg1, Object_143D3DCF0_1* pArg2)
{
    pArg1->n02 = pArg2->n02;
    if (pArg1->n02)
    {
        Object_143D3DCF0_1* pLocal1 = pArg2;
        short* pLocal2 = (short*)sub_0000000140335550((void*)2, &pArg1->n00);
        *pLocal2 = pLocal1->n00;
    }
    return pArg1;
}
