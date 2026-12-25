// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140476160;
struct Object_140476160_1;
struct Object_140476160_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_140476160
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                      // 0x40
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140473D50(void*);   // 0x0000000140473D50
void* Element_140473FA0(void*, void*);   // 0x0000000140476B40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140476160
void* sub_0000000140476160(Object_140476160* pArg1, Object_140476160_1* pArg2)
{
    pArg1->n40 = pArg2->n40;
    if (pArg1->n40)
    {
        Object_140476160_1* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)64, &pArg1->n00);
        void* pLocal3 = sub_0000000140473D50(pLocal1);
        Element_140473FA0(pLocal2, pLocal3);
    }
    return pArg1;
}
