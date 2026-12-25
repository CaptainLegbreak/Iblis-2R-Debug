// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412B1490;
struct Object_1412B1490_1;
struct Object_1412B1490_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1412B1490
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141265FE0(void*);   // 0x0000000141265FE0

// 0x00000001412B1490
void* sub_00000001412B1490(Object_1412B1490* pArg1, Object_1412B1490_1* pArg2)
{
    pArg1->n01 = pArg2->n01;
    if (pArg1->n01)
    {
        Object_1412B1490_1* pLocal1 = pArg2;
        unsigned char* pLocal2 = (unsigned char*)sub_0000000140335550((void*)1, &pArg1->n00);
        *pLocal2 = *(unsigned char*)sub_0000000141265FE0(pLocal1);
    }
    return pArg1;
}
