// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141981050;
struct Object_141981050_1;
struct Object_141981050_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_141981050
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141980650(void*);   // 0x0000000141980650
void* sub_0000000141980B90(void*, void*);   // 0x0000000141980B90

// 0x0000000141981050
void* sub_0000000141981050(Object_141981050* pArg1, Object_141981050_1* pArg2)
{
    pArg1->n50 = pArg2->n50;
    if (pArg1->n50)
    {
        Object_141981050_1* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)80, &pArg1->n00);
        void* pLocal3 = sub_0000000141980650(pLocal1);
        sub_0000000141980B90(pLocal2, pLocal3);
    }
    return pArg1;
}
