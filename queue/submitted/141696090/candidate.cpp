// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E570;
struct Object_14041E570_1;
struct Object_141696090;
struct Object_141696090_1;
struct Object_141696090_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_141696090
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x3];
    int n6C;                                // 0x6C
    char _unk0x70[0x8];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3];
    int n7C;                                // 0x7C
};

void* sub_000000014040D670(void*, void*, void*);   // 0x000000014040D670
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* bcMax(void*, void*);   // 0x00000001404AA3B0

// 0x0000000141696090
void* sub_0000000141696090(Object_141696090* pArg1, void* pArg2)
{
    Object_14041E570_1* pLocal1 = (Object_14041E570_1*)(&pArg1->n60);
    void* pLocal2;
    sub_000000014041E570(pLocal1, (Object_14041E570*)(&pLocal2));
    Object_141696090_1 tLocal3;
    tLocal3.n00 = *(int*)bcMax(&pArg1->n68, &pArg1->n78);
    tLocal3.n04 = pArg1->n6C + pArg1->n7C;
    sub_000000014040D670(pArg2, pLocal2, (void*)*(long long*)&tLocal3);
    return pArg2;
}
