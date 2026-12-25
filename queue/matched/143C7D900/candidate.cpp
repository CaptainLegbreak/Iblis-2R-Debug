// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7D900;
struct Object_143C7D900_1;
struct Object_143C7D900_1
{
    char _unk0x00[0x8];
    Object_143C7D900* p08;                  // 0x08
};
struct Object_143C7D900
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

// 0x0000000143C7D900
void* sub_0000000143C7D900(Object_143C7D900_1* pArg1)
{
    Object_143C7D900* pLocal1 = (Object_143C7D900*)(&pArg1->p08->n01);
    pArg1->p08 = pLocal1;
    if (pLocal1 == (Object_143C7D900*)101)
        pArg1->p08 = nullptr;
    return pArg1;
}
