// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140645240;
struct Object_140645240_1;
struct Object_140645240_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140645240
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000140645240
void* sub_0000000140645240(Object_140645240* pArg1, Object_140645240_1* pArg2)
{
    pArg1->n28 = pArg2->n28;
    if (pArg1->n28)
    {
        Object_140645240_1* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)40, &pArg1->n00);
        void* pLocal3 = sub_00000001403352C0(pLocal1);
        sub_0000000140335390(pLocal2, pLocal3);
    }
    return pArg1;
}
